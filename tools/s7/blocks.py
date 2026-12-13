"""Group checked straight-line instructions with bounded frame stores."""
import re

# No callbacks, lazy reads, instruction-pointer uses or transfers. Only
# instructions storing through an unchanged EBP and plain pushes qualify.
HELPER = re.compile(r'\b(?!(?:rd8|rd16|rd64|rdf32|rdf64|fpush|fpop|fdrop|fset|fx87|ST|parity8|wr8|wr16|wr32|wrf32|wrf64)\b|rd32\(\(*c->r\[)\w+\s*\(')
STORE = re.compile(r'\bwr(?:8|16|32|f32|f64)\(')
FRAME = re.compile(r'\bwr(?:8|16|32|f32|f64)\(\(c->r\[5\] \+ (0x[0-9a-f]+)u\),')
PUSH = 'c->r[4] -= 4; wr32(c->r[4], v_);'
STEP = re.compile(r'/\* [0-9a-f]{8} (MOV|MOVZX|MOVSX|LEA|CMP|TEST|AND|OR|XOR|ADD|SUB|PUSH|FLD|FLDZ|FADD|FSTP)\b')
REG_WRITE = re.compile(r'c->r\[[45]\]\s*[-+*/&|^]?=(?!=)')


def kind(part):
    ins = STEP.search(part)
    if not ins or HELPER.search(part) or re.search(r'\b(?:eip|goto|return|L_\w+)\b', part):
        return None
    if ins[1]=='PUSH' and PUSH in part and len(STORE.findall(part))==1:
        return 'sp'
    if REG_WRITE.search(part):
        return None
    if not STORE.search(part):
        return 'read'
    m=FRAME.search(part)
    if m and len(STORE.findall(part))==1 and int(m[1],16)>=0xfffff000:
        return 'bp'
    # The final coordinate update stores at most eight bytes through
    # EBX. Require a stable object base for the entire grouped run.
    if re.search(r'\bwr(?:32|f64)\(\(c->r\[3\] \+ 0x[0-9a-f]{1,2}u\),',part) and len(STORE.findall(part))==1:
        return 'obj'
    return None


def group(ops, parts, i):
    start=int(ops[i][1],16)
    if not 0x10080000<=start<0x10900000:
        return
    data=bytearray()
    writes=set()
    j=i
    while j<len(ops) and j-i<24:
        op=ops[j]
        size=int(op[2])
        if size>8 or len(data)+size>64 or int(op[1],16)!=start+len(data):
            break
        k=kind(parts[j])
        if not k or (k=='obj' and start!=0x10087196): break
        if k!='read': writes.add(k)
        data.extend(int(op[3][:-3],16).to_bytes(8,'little')[:size])
        j+=1
    if j-i<4 or not writes: return
    guards=['!(g_watch_len | g_dirty_count)', f'checked_opcodes::instructions+{j-i}<checked_opcodes::next_progress']
    if 'sp' in writes: guards.append(f'hot_stack_range(c->r[R_ESP],{4*(j-i)})')
    if 'bp' in writes: guards.append('hot_stack_range(c->r[R_EBP],4096)')
    if 'obj' in writes:
        if start!=0x10087196 or re.search(r'c->r\[3\]\s*[-+*/&|^]?=(?!=)', ''.join(parts[i:j])):
            return
        guards.append('c->r[R_EBX]>=GUEST_HEAP_BASE && c->r[R_EBX]<=GUEST_HEAP_END-264')
    literal=''.join(f'\\x{x:02x}' for x in data)
    guards.append(f'equal_bytes<{len(data)}>(RECOMP_GUEST_BASE+0x{start:x}u,"{literal}")')
    fast=''.join(parts[i:j])
    slow=''.join(ops[k][0]+parts[k] for k in range(i,j))
    return j, ('    if ('+' && '.join(guards)+') {\n'
               f'        checked_opcodes::instructions+={j-i}; c->eip=0x{ops[j-1][1]}u;\n'
               +fast+'    } else [[unlikely]] {\n'+slow+'    }\n')
