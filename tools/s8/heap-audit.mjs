// Independent AST pass over the served Emscripten glue. No execution of the glue.
import {createHash} from 'node:crypto'
import {readFileSync} from 'node:fs'
import {fileURLToPath} from 'node:url'
import {resolve} from 'node:path'
import {instrumentThreads,threadRanges} from './thread-writes.mjs'
import {instrumentHost as current,utf8WriteBytes} from './host-writes.mjs'
import {instrumentHost} from './recorded-host-writes.mjs'
const root=resolve(import.meta.dirname,'../..')
const parser='tools/vendor/emsdk/upstream/emscripten/node_modules/acorn/dist/acorn.mjs'
const read=p=>readFileSync(resolve(root,p))
const digest=b=>createHash('sha256').update(b).digest('hex')
const view=/^HEAP(?:U|F)?(8|16|32|64)$/
function walk(node,ancestors,visit){
    if(!node || typeof node.type!=='string')return
    visit(node,ancestors)
    ancestors.push(node)
    for(const child of Object.values(node)){
        if(Array.isArray(child)) for(const entry of child) walk(entry,ancestors,visit)
        else walk(child,ancestors,visit)
    }
    ancestors.pop()
}
export function audit(parse,source,corrected=false,threads=false){
    const tree=parse(source,{ecmaVersion:'latest',sourceType:'module',locations:true})
    const fragment=node=>source.slice(node.start,node.end)
    const statements=[],rows=[],checks=[],memory=[],members=[],views={}
    const constructors={HEAP8:'Int8Array',HEAP16:'Int16Array',HEAP32:'Int32Array',
        HEAPU8:'Uint8Array',HEAPU16:'Uint16Array',HEAPU32:'Uint32Array',
        HEAPF32:'Float32Array',HEAPF64:'Float64Array',HEAP64:'BigInt64Array',HEAPU64:'BigUint64Array'}
    const names=new Map([
        [372,'buffer-identity'],[1064,'notify'],[1448,'decode-utf8'],[1824,'zero'],
        [2063,'buffer-identity'],[2107,'buffer-identity'],[2127,'mmap'],[4136,'lazy'],
        [4212,'slice-copy'],[4338,'utf8'],[4789,'wait'],[4793,'atomic'],[5093,'length'],
        [5222,'read'],[5304,'fs-source'],[5331,'random'],[5426,'image-source'],
        [5436,'socket'],[5445,'input'],[5466,'collect'],[5476,'present-source'],
        [5484,'gpu'],[5506,'frame-source'],[5526,'cache'],[5534,'append-source']
    ])
    // Keep actual positions in the result. The inlined length helper adds
    // lines within the UTF-8 call, shifting only subsequent reviewed sites.
    const offset=corrected?utf8WriteBytes.toString().split('\n').length-1:0
    const threadOffset=threads?threadRanges.toString().split('\n').length-1:0
    const shifted=n=>n+(n>4338?offset:0)+(n>5600?threadOffset:0)
    for(const [n,use] of [...names])if(n>4338){
        names.delete(n)
        names.set(shifted(n),use)
    }
    const guards={
        zero:'ptr,size,1',mmap:'ptr,contents.length,1',lazy:'ptr,length,1',
        utf8:corrected?'outPtr,('+utf8WriteBytes.toString()+')(str,maxBytesToWrite),1':'outPtr,Math.min(lengthBytesUTF8(str)+1,maxBytesToWrite),1',
        atomic:'waitingAsync>>2,1,4',read:'ptr,len,1',random:'buffer,size,1',
        socket:'data,size,1',input:'record>>>2,6,4',collect:'dest>>>0,snapshot.length,1',
        gpu:'dest,960000,1',cache:'p,n,1'
    }
    walk(tree,[],(node,ancestors)=>{
        if(node.type==='CallExpression' && node.callee.name==='s8Span'){
            const args=node.arguments,kind=args[3]?.value
            if(kind==='scalar')return
            if(!Object.hasOwn(guards,kind)||args.length!==4||args.slice(0,3).map(fragment).join(',')!==guards[kind])
                throw Error('unexpected guard '+kind)
            const parent=ancestors.at(-1)
            if(kind==='gpu'||kind==='socket'){
                const conditional=ancestors.at(-2)
                const expected=kind==='gpu'?'!present':'operation==="recv"||operation==="peek"'
                if(conditional.type!=='IfStatement'||conditional.consequent!==parent||fragment(conditional.test)!==expected)
                    throw Error('unexpected conditional '+kind)
            }else if(threads && (kind==='read'||kind==='lazy')){
                const len=kind==='read'?'len':'length'
                const fn=kind==='read'?'FS.read':'writeChunks'
                const pos=kind==='read'?'offset':'position'
                const call=ancestors.at(-2)
                if(fragment(call)!==fn+'(stream, (growMemViews(), HEAP8).subarray('+fragment(node)+', ptr + '+len+'), 0, '+len+', '+pos+')')
                    throw Error('unbounded shared view '+kind)
            }else if(parent.type!=='CallExpression'||parent.arguments[kind==='random'||kind==='cache'?0:kind==='lazy'||kind==='utf8'||kind==='read'?2:1]!==node)
                throw Error('unexpected guard operand '+kind)
            checks.push({line:node.loc.start.line,kind})
        }
        if(node.type==='MemberExpression'){
            const key=node.computed?node.property.value:node.property.name
            if(key==='wasmMemory'||view.test(key))
                members.push([node.loc.start.line,fragment(node)])
        }
        if(node.type==='Identifier' && node.name==='b' &&
            ancestors.some(a=>a.type==='FunctionDeclaration'&&a.id.name==='updateMemoryViews')){
            const parent=ancestors.at(-1),outer=ancestors.at(-2)
            if(parent.type==='VariableDeclarator'&&parent.id===node&&fragment(parent.init)==='wasmMemory.buffer'){
                if(node.loc.start.line!==497)throw Error('unexpected memory origin')
            }else if(parent.type!=='NewExpression'||outer.type!=='AssignmentExpression'||
                !view.test(outer.left.name)||outer.right!==parent) throw Error('escaped buffer alias')
        }
        if(node.type==='Identifier' && node.name==='wasmMemory'){
            const parent=ancestors.at(-1)
            if(parent.type!=='Property'||parent.value===node)
                memory.push(node.loc.start.line)
        }
        if(node.type!=='Identifier'||!view.test(node.name))return
        const line=node.loc.start.line
        let target=node,level=ancestors.length-1
        if(ancestors[level].type==='SequenceExpression'){
            target=ancestors[level--]
            if(target.expressions.at(-1)!==node)throw Error('discarded view')
        }
        const parent=ancestors[level],op=ancestors[level-1]
        if(parent.type==='VariableDeclarator' && parent.id===target)return
        if(parent.type==='AssignmentExpression' && parent.left===target && parent.right.type==='NewExpression'){
            if(Object.hasOwn(views,node.name)||!Object.hasOwn(constructors,node.name)||
               parent.operator!=='='||fragment(parent.right)!=='new '+constructors[node.name]+'(b)'||
               !ancestors.some(a=>a.type==='FunctionDeclaration'&&a.id.name==='updateMemoryViews'))
                throw Error('unexpected memory view '+node.name)
            views[node.name]=parent.right.callee.name
            return
        }
        if(parent.type==='MemberExpression' && parent.object===target && parent.computed){
            if(['ArrayPattern','ObjectPattern','RestElement','AssignmentPattern','ForInStatement','ForOfStatement'].includes(op.type)||
               (op.type==='UnaryExpression' && op.operator==='delete'))throw Error('indirect write at '+line)
            if((op.type==='AssignmentExpression' && op.left===parent)||op.type==='UpdateExpression'){
                const index=parent.property
                if(op.operator!=='='||index.type!=='CallExpression'||index.callee.name!=='s8Span'||
                   index.arguments[1]?.value!==1||index.arguments[2]?.value!==Number(view.exec(node.name)[1])/8||
                   index.arguments[3]?.value!=='scalar')throw Error('unprotected scalar at '+line)
                rows.push({line,kind:'scalar',view:node.name})
            }else rows.push({line,kind:'read',view:node.name})
            return
        }
        if(!names.has(line))throw Error('unreviewed view at '+line)
        const statement=ancestors.findLast(a=>a.type.endsWith('Statement')||a.type==='VariableDeclaration')
        statements.push([names.get(line),fragment(statement)])
        rows.push({line,kind:'other',view:node.name,use:names.get(line)})
        names.delete(line)
    })
    // Bind each non-indexed heap reference to the complete reviewed statement.
    // Checking line numbers alone misses a changed consumer or subarray end.
    const expected=threads?'ed1a2f1939bccfe618a9037fbd36404a5b1aaa18af977f61c891f978c7aa1295':
        corrected?'87420a7e9de4f8034e3c16ded2c420c133f464bb4044276c99a0c0ae3b160b8d':
        '76938caa6279e72f3dcbe8830ced6a0f0c6b9008a5289d1c7106b7ada09624cb'
    if(digest(JSON.stringify(statements))!==expected)throw Error('unreviewed heap statement')
    if(names.size||checks.length!==12||new Set(checks.map(c=>c.kind)).size!==12)throw Error('missing review')
    for(const {kind,line} of checks){
        if(!rows.some(r=>r.use===kind && r.line===(kind==='gpu'?line+13:line)))throw Error('detached check '+kind)
    }
    if(Object.keys(views).length!==10||memory.join()!==[372,440,440,497,519,523,1152,1167,1371,5079,5083,5716,5776].map(shifted).join()||
       JSON.stringify(members)!==JSON.stringify([[440,'msgData.wasmMemory'],[500,'Module["HEAPU8"]'],
            [518,'Module["wasmMemory"]'],[519,'Module["wasmMemory"]']]))
        throw Error('unexpected memory access '+JSON.stringify(members))
    return {rows,checks,memory,members,views}
}
if(process.argv[1]===fileURLToPath(import.meta.url)){
    const {parse,version}=await import(resolve(root,parser))
    const dir='tools/bin/s8/handlers',glue=dir+'/v083-startup.js'
    const host={scripts:new Map([glue,'web/worker.js'].map(p=>[p,read(p)]))}
    const threads=process.argv[3]==='--threads'
    const corrected=threads||process.argv[3]==='--corrected'
    const spec=(threads?instrumentThreads:corrected?current:instrumentHost)(host,dir,Number(process.argv[2]),false)
    const source=host.scripts.get(glue).toString()
    const inventory=audit(parse,source,corrected,threads)
    // Exercise same-line edits separately from the historical inventory.
    for(const [from,to] of [
        ['"cache"), p + n)','"cache"), p + n + 1)'],
        ['"random"), buffer + size)','"random"), buffer + size + 1)'],
        ['data, data + size));','data, data + size + 1));'],
        ['FS.write(stream, (growMemViews(), HEAP8)','FS.read(stream, (growMemViews(), HEAP8)'],
        ['check((growMemViews(), HEAPU8).subarray','check((growMemViews(), HEAPU8).fill'],
        ['ring.subarray(at, at + 6)','ring.subarray(at, at + 7)']
    ]){
        if(source.split(from).length!==2)throw Error('unexpected site '+from)
        try{audit(parse,source.replace(from,to),corrected,threads)}
        catch(error){
            if(error.message!=='unreviewed heap statement')throw error
            continue
        }
        throw Error('same-line mutation accepted '+from)
    }
    const negative=[]
    for(const [name,mutated] of [
        ...(threads?[
            ['oversize-read',source.replace('ptr + len), 0, len, offset','ptr + len + 1), 0, len, offset')],
            ['lazy-offset',source.replace('ptr + length), 0, length, position','ptr + length), 1, length, position')]
        ]:[]),
        ...(corrected?[
            ['short-utf8',source.replace('if(width===4)i++','if(width===3)i++')],
            ['capacity',source.replace(')(str,maxBytesToWrite),1,"utf8"',')(str,1),1,"utf8"')]
        ]:[]),
        ['buffer-escape',source.replace('var b = wasmMemory.buffer;', 'var b = wasmMemory.buffer; leak(b);')],
        ['memory-escape',source+'\nleak(wasmMemory.buffer);'],
        ['export-escape',source+'\nleak(Module["HEAPU8"]);'],
        ['wrong-width',source.replace('HEAP8 = new Int8Array(b)','HEAP8 = new Int16Array(b)')],
        ['view-replacement',source+'\nHEAPU8 = new Uint8Array(10);'],
        ['assignment',source+'\nHEAPU8[1]=2;'],
        ['update',source+'\nHEAP32[2]++;'],
        ['alias',source+'\nconst escaped=HEAPU8;'],
        ['bulk',source+'\nHEAPU8.set([1],0);'],
        ['cache-length',source.replace('s8Span(p,n,1,"cache")','s8Span(p,1,1,"cache")')],
        ['gpu-condition',source.replace('if(!present)s8Span','if(present)s8Span')],
        ['socket-condition',source.replace('||operation==="peek"','')],
        ['atomic-width',source.replace('waitingAsync>>2,1,4','waitingAsync>>2,1,1')]
    ]){
        try{audit(parse,mutated,corrected,threads)}
        catch(e){
            if(e instanceof SyntaxError)throw e
            negative.push(name)
            continue
        }
        throw Error('mutation accepted '+name)
    }
    console.log(JSON.stringify({version,parser:digest(read(parser)),spec,files:host.files,negative,...inventory}))
}
