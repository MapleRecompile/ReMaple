"""Specialize measured field routines from the existing checked translation."""
import hashlib
import re
import sys
from blocks import group
from pathlib import Path

# Sampled Shape2D transforms, Gr2D layer traversal, character lists and CRT.
PAGES = {0x10081,0x10085,0x10086,0x10087,0x10088,0x1008a,
         0x10807,0x10808,0x1080b,0x1080d,0x1080e,0x1080f,
         0x00403,0x00404,0x00428,0x00500,0x00721,0x00725,0x00726,0x00a61,0x00a60,
         0x10108,0x10111,0x10103,0x1010b,0x1010d,0x1010e,
         0x10802,0x10806,0x10809,0x1080a,0x1082a,
         0x00402,0x00406,0x00537,0x006ce,0x007b8,
         # Field CPU profile: layer queries, property access, timed skill checks.
         0x10801,0x10803,0x10805,0x1080c,0x10082,0x10102,0x10107,
         0x00437,0x00474,0x00528,0x00538,0x00539,0x00672,0x006cf,
         0x006d1,0x006d2,0x00724,0x00796,0x009b6,0x00a62}
# Measured boss-scene routines, including later additions to the seed.
PROFILED = set("009b6205 10112d90 005280d9 006675a8 00776dda 006d2918 009e01e7 00721d2c 00416563 004165ec 00508a95 0042e19a 004e7cd0 009b1719 00794018 009b23f2 00930b27 0066e9f7 00666362 009e067e".split())
# PCOM and NameSpace routines sampled during resource initialization and field entry.
PROFILED.update("""00684f23 10001076 10001442 1000156c 10002465 100025bd 100025fb 100026fc 10002783 10002a85 10004782 10005e8d 10005fda 10006653 10006dac 10007020 1000707f 10008004 100085af 100086ff 10008e7d 100095bb 1000cf8f 1000d3bf 1000d939 1000dd1c 1000e0e3 1000ed41 10053b07 1005a8dd 1005aa4e 1005ab41 1005ac52 1005af92 1005b849 1005e090""".split())
PROFILED.update("004181c9 00722823 00a6659a 1000156c 1000272c 10002a35 100045f3 10004b87 10004bfd 10005e16 10005e35 10007552 10007726 10007ce1 10008293 10008cf2 10009254 1000a3df 1000cf09 1000dcc7 1000df03 1000e693 1000e987 1000ea86 1000eb28 1000ec01 10053a6e 10053aab 10053c7e 10053d00 100540b6 100540e7 10056095 1005a451 1005a81b 1005b7c1".split())
# Property parsing and lookups during the logo and first field load.
PROFILED.update("""00414d40 00416674 00420756 0071e1d6 10002a72 10002ab6 1000391d
10004098 10004cd1 10005fa6 10007810 10008d7c 1000951f 1000996c 1000ab72 1000dbf5
1000dc24 1000e3be 1000e8df 1000ec2c 1000ec71 1000ece6 10010280 1005a701 1005b954""".split())
# Keep original dispatcher special cases including Canvas and CRT fast paths.
SPECIAL = {0x00a60836,0x00a61014,0x00a6151b,0x10108196,0x10108376,0x10109c6e,0x10109be2}
FUNC = re.compile(r'^void fn_([0-9a-f]{8})\(X86 \*RECOMP_CTX c\) \{\n(.*?)^\}',re.M|re.S)
OP = re.compile(r'^    s3_instruction\(c, 0x([0-9a-f]{8})u, (\d+)u, (0x[0-9a-f]+ull), (0x[0-9a-f]+ull)\);$',re.M)


SHARED = re.compile(r'^static void body_([0-9a-f]{8})\(X86 \*RECOMP_CTX c, uint32_t entry_\) \{\n(.*?)^\}',re.M|re.S)

# Only cross register operations and ordinary loads. Absolute rd32 can
# initialize a WZ manager, so only accept reads based on guest registers.
PURE = re.compile(r'/\* [0-9a-f]{8} (?:MOV|MOVZX|MOVSX|POP|LEA|SUB|ADD|AND|OR|XOR|TEST|CMP|INC|DEC|NOT|NEG) ')
BARRIER = re.compile(r'\b(?:goto|return|L_\w+|eip)\b|\b(?!(?:rd8|rd16|parity8)\b|rd32\(\(*c->r\[)\w+\s*\(')

# A helper, external transfer or backward edge may inspect the full CPU.
# Across a forward branch a flag is dead only if BOTH successors kill it.
FLAG = re.compile(r'c->eflags_([acopsz]f)\b')
ASSIGN = re.compile(r'^        c->eflags_([acopsz]f) = [^;\n]+;\n', re.M)
BRANCH = re.compile(r'goto L_([0-9a-f]{8});')
HELPER = re.compile(r'\b(?!(?:if|rd8|rd16|wr8|wr16|wr32|parity8)\b|rd32\(\(*c->r\[)\w+\s*\(')
ARITH = re.compile(r'/\* [0-9a-f]{8} (?:ADD|SUB|CMP|TEST|XOR|OR|AND|INC|DEC|NEG) ')


def drop_dead_flags(body):
    ops = list(OP.finditer(body))
    dead = set()
    targets = {}
    parts = []
    for i in reversed(range(len(ops))):
        op = ops[i]
        part = body[op.end():ops[i+1].start() if i+1 < len(ops) else len(body)]
        jump = BRANCH.search(part)
        if HELPER.search(part) or 'return' in part or int(op[2]) > 8:
            dead = set()
        elif jump:
            dead = dead.intersection(targets.get(jump[1], set()))
            dead.difference_update(FLAG.findall(part))
        elif ARITH.search(part) and 'if (' not in part:
            writes = set(ASSIGN.findall(part))
            reads = set(FLAG.findall(ASSIGN.sub('', part)))
            # Never strip a read/modify/write or a noncanonical flag expression.
            if writes and all(len(FLAG.findall(m[0])) == 1 for m in ASSIGN.finditer(part)):
                part = ASSIGN.sub(lambda m: '' if m[1] in dead - reads else m[0], part)
                dead.update(writes)
            dead.difference_update(reads)
        elif PURE.search(part) or ' PUSH ' in part:
            dead.difference_update(FLAG.findall(part))
        else:
            dead = set()
        targets[op[1]] = dead.copy()
        parts.append(op[0]+part)
    return body[:ops[0].start()] + ''.join(reversed(parts))


# Only register/immediate pushes can bypass per-store hooks, and only while
# the destination is the dedicated stack with no guest memory watch active.
PUSH = re.compile(r'^\s*\{\s*/\* [0-9a-f]{8} PUSH [^*]+\*/\s*'
                  r'uint32_t v_ = (c->r\[[0123567]\]|0x[0-9a-f]+u);\s*'
                  r'c->r\[4\] -= 4; wr32\(c->r\[4\], v_\);\s*\}\s*$')


def specialize(body, frames=False):
    ops = list(OP.finditer(body))
    parts = [body[m.end():ops[j+1].start() if j+1<len(ops) else len(body)] for j,m in enumerate(ops)]
    result = [body[:ops[0].start()]]
    i = 0
    while i < len(ops):
        if frames and (block:=group(ops,parts,i)):
            i,code=block
            result.append(code)
            continue
        first = ops[i]
        start = int(first[1],16)
        size = bits = widths = 0
        code = []
        pushes = []
        while True:
            op = ops[i]
            n = int(op[2])
            bits |= (int(op[3][:-3],16) & ((1 << (8*n))-1)) << (8*size)
            widths |= n << (4*len(code))
            size += n
            i += 1
            part = parts[i-1]
            push = PUSH.fullmatch(part)
            if push and len(code)==len(pushes):
                pushes.append(push[1])
            code.append(part)
            if (i == len(ops) or size + int(ops[i][2]) > 16 or
                    n > 8 or int(ops[i][2]) > 8 or len(code) == 8 or
                    int(ops[i][1],16) != start + size):
                break
            if pushes:
                if not PUSH.fullmatch(parts[i]):
                    break
            elif not PURE.search(part) or BARRIER.search(part):
                break
        if len(pushes) > 1:
            low, high = bits & ((1 << 64)-1), bits >> 64
            args = ','.join(pushes)
            result.append(f'    hot_push<0x{first[1]}u,{size},0x{low:x}ull,0x{widths:x}u,{size-n},0x{high:x}ull>(c,{args});\n')
            continue
        if n > 8:
            result.append(first[0])
        elif len(code) == 1:
            result.append(f'    hot_check<0x{first[1]}u,{size},{first[3]}>(c);')
        else:
            low, high = bits & ((1 << 64)-1), bits >> 64
            result.append(f'    hot_span<0x{first[1]}u,{size},0x{low:x}ull,0x{widths:x}u,{len(code)},{size-n},0x{high:x}ull>(c);')
        result.extend(code)
    return ''.join(result)

# Shape2D slots observed under Gr2D. Always read and compare the live
# target, and preserve the full dispatcher for any other implementation.
SLOTS = {'20':'1008724a', '84':'10087da7', '8c':'10087eb0'}
VIRTUAL = re.compile(r'(/\* [0-9a-f]{8} CALL dword ptr \[E[A-Z]{2} \+ 0x(20|84|8c)\] \*/\n'
                     r'        uint32_t t_ = rd32\([^;]+;\n        c->r\[4\] -= 4; wr32\([^;]+;\n        )'
                     r'recomp_call\(c, t_\);')


def guard_virtual_calls(body,bodies):
    def emit(m):
        addr=SLOTS[m[2]]
        callee=bodies.get(addr)
        if not callee or any(x in callee for x in ('TAIL_', 'recomp_jump', 'recomp_unknown_jump', 's3_unknown_call')):
            return m[0]
        return m[1]+f'if (t_ == 0x{addr}u) hot_{addr}(c); else recomp_call(c, t_);'
    return VIRTUAL.sub(emit,body)


def resource_block(body):
    # Locked PCOM leaf: 871 contiguous instructions without branches,
    # callbacks or reads of EIP. Writes only to the local stack, the first
    # argument slot and the 16-byte destination named by the second slot.
    raw = bytearray()
    ops = OP.findall(body)
    for pc, n, lo, _ in ops:
        if int(pc,16) != 0x1000156c+len(raw) or not 0<int(n)<=8:
            return ''
        raw.extend(int(lo[:-3],16).to_bytes(8,'little')[:int(n)])
    if len(ops)!=871 or hashlib.sha256(raw).hexdigest() != (
            'ae6025414083e7a9f45e850fdd2f0840e156dbe42ec6dc8acb4b1f3c49a591cc'):
        return ''
    code = OP.sub('',body)
    if set(re.findall(r'\b(\w+)\(',code)) - {'shr32_f','recomp_return','wr32','rd8','rd32','parity8'}:
        return ''
    literal = ''.join(f'\\x{x:02x}' for x in raw)
    return f'''    static constexpr char expected[]="{literal}";
    const uint32_t sp=c->r[R_ESP];
    if (!(g_watch_len|g_dirty_count) && hot_stack_range(sp,48) &&
        sp<=GUEST_STACK_TOP-12 && checked_opcodes::instructions+871<checked_opcodes::next_progress &&
        hot_resource_buffer(rd32(sp+4),244) && hot_resource_buffer(rd32(sp+8),16) &&
        equal_bytes<3419>(RECOMP_GUEST_BASE+0x1000156cu,expected)) {{
        checked_opcodes::instructions+=871;
        c->eip=0x100022c6u;
        {code}
    }}
'''


def generate(root, out):
    bodies = {}
    shards = {page >> 4 for page in PAGES}
    extra = {key[:4] for key in PROFILED}
    paths = {root / f'boot_{shard:04x}.cpp' for shard in shards}
    paths.update(root / f'boot_{key}.cpp' for key in extra if (root/f'boot_{key}.cpp').exists())
    paths.update(path for path in root.glob('augment_*_boot_*.*')
                 if path.suffix in ('.cpp','.inc') and path.stem[-4:] in extra)
    for path in sorted(paths):
        supplement = path.name.startswith('augment_')
        source = path.read_text()
        shared = [(k, '    constexpr uint32_t entry_ = 0;\n'+body)
                  for k,body in SHARED.findall(source)
                  if f'void fn_{k}(X86 *RECOMP_CTX c) {{ body_{k}(c, 0u); }}' in source]
        for key,body in FUNC.findall(source) + shared:
            addr=int(key,16)
            if addr in SPECIAL: continue
            if key not in PROFILED and (supplement or addr >> 12 not in PAGES): continue
            ops=OP.findall(body)
            if not ops or len(ops)!=body.count('s3_instruction(') or len(ops)>1200: continue
            if any(not 1<=int(n)<=15 or pc=="10802e1b" or (key not in PROFILED and int(pc,16)>>12 not in PAGES) for pc,n,_,_ in ops): continue
            if 'body_' in body or 'fn_' in body: continue
            bodies[key]=body
    if not {'10086adc','1008ad20','10086cf7'} <= bodies.keys():
        raise ValueError('Shape2D input changed')
    lines=['#include "hot.hpp"', '#include "shape-query.hpp"']
    for key in bodies:
        lines.append(f'static void hot_{key}(X86 *RECOMP_CTX c);')
    # Fixed jumps into return-only epilogues. Keep SEH interception.
    for caller, target in [('10086adc','10086c04'), ('10087dd0','10087e53')]:
        epilogue = bodies.get(target, '')
        if caller in bodies and epilogue and not any(k in epilogue for k in ('TAIL_', 'recomp_jump', 'CALL_', 'recomp_call')):
            bodies[caller] = bodies[caller].replace(
                f'TAIL_FN({target}); return;',
                f'if (recomp_seh_pending_target()) recomp_seh_intercept(c, 0x{target}u);\n'
                f'    hot_{target}(c); return;')
    lines.append('extern void s7_property(X86 *, void (*)(X86 *));')
    for key,body in bodies.items():
        # Nested calls keep their own dispatcher. A routine with its own
        # tail transfer must always enter through recomp_call.
        def direct(m):
            callee=m[1]
            leaf=bodies.get(callee) if callee!=key else None
            if (key in {'1080da7c','108086d3','10086cf7','10087eb0','10086adc','10087dd0'}
                    and callee in {'1008ad20','1082a5f0'} and leaf and len(OP.findall(leaf))==10):
                return (f'if (hot_prologue<0x{callee}u>(c)) recomp_return(c); '
                        f'else hot_{callee}(c);')
            if leaf and not any(k in leaf for k in ('TAIL_', 'recomp_jump', 's3_unknown_call', 'recomp_unknown_jump')):
                return f'hot_{callee}(c);'
            return m[0]
        body=re.sub(r'CALL_FN\(([0-9a-f]{8})\);',direct,body)
        # Only the original PCOM property reader and text value call sites.
        # Both paths retain the generated caller's return-PC verification.
        for caller,ret,callee in [('1000d939','1000da17','10006dac'),
                                  ('1000d939','1000da40','1000d3bf'),
                                  ('1000d3bf','1000d512','10006dac')]:
            if key==caller:
                marker=f'0x{ret}u);\n        '
                body=body.replace(marker+f'hot_{callee}(c);',marker+f's7_property(c,hot_{callee});')
        if key in {'1080da7c','10086cf7','1008abd3','10809c42','1080fd41','1080960d'}:
            body=guard_virtual_calls(body,bodies)
        prefix=resource_block(body) if key=='1000156c' else ''
        body=specialize(drop_dead_flags(body), key in {
            '1080da7c','108086d3','1080d561','10086cf7','10087eb0','1008724a',
            '10087dd0','10087da7','10086c15','1008abd3','10103911','1010bbf8','1000156c','10001442','1000707f','10006dac'})
        if key in {'1008ad20', '1082a5f0', '10112d90', '00a60b98'} and len(OP.findall(bodies[key])) == 10:
            body=f'    if (hot_prologue<0x{key}u>(c)) {{ recomp_return(c); return; }}\n'+body
        body=body.replace('s3_verify_return(c, ', 'hot_return(c, ')
        if key == '10086adc' and 'L_10086bd8: ;' in body:
            for marker, extra in (
                ('hot_return(c, 0x10086ae6u);', 'if (shape_query::enter(c)) goto acquired;'),
                ('hot_return(c, 0x10086b01u);', 'acquired: ;'),
                ('L_10086b42: ;', 'if (shape_query::outputs(c)) goto L_10086b8a;'),
                ('L_10086bd8: ;', 'if (shape_query::leave(c)) { recomp_return(c); return; }')):
                if body.count(marker) != 1:
                    raise ValueError('Shape2D query boundary changed')
                body=body.replace(marker, marker+'\n    '+extra)
        lines.append(f'static void hot_{key}(X86 *RECOMP_CTX c) {{\n{prefix}{body}}}')
    lines.append('extern const S3Entry s7_hot_entries[] = {')
    lines.extend(f'    {{0x{k}u,hot_{k}}},' for k in bodies)
    lines.append('    {0,nullptr}\n};')
    out.write_text('\n'.join(lines)+'\n')

if __name__=='__main__':
    generate(Path(sys.argv[1]),Path(sys.argv[2]))
