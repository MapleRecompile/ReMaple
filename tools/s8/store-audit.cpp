// Stream llvm-objdump output. This verifier never decodes Wasm bytes itself.
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <stdexcept>
#include <string_view>
#include <charconv>
using namespace std;
using U=uint32_t;
using S=string_view;

struct Op { S name; int64_t arg; };
static int64_t number(const char *p) {
    while (*p==' ' || *p=='\t') ++p;
    int64_t value;
    auto result=from_chars(p,p+strlen(p),value);
    if(result.ec!=errc() || !strchr("\t :,\n",*result.ptr))
        throw runtime_error("missing numeric operand");
    return value;
}
static unsigned width(S op) {
    for(auto field:{"store","rmw"}){
        auto i=op.find(field);
        if(i==S::npos)continue;
        S bits=op.substr(i+strlen(field));
        if(bits.starts_with("8"))return 1;
        if(bits.starts_with("16"))return 2;
        if(bits.starts_with("32"))return 4;
        if(bits.starts_with("64"))return 8;
    }
    if(op.starts_with("i32.") || op.starts_with("f32."))return 4;
    if(op.starts_with("i64.") || op.starts_with("f64."))return 8;
    if(op=="v128.store")return 16;
    throw runtime_error("unexpected store type");
}
int main(int argc,char **argv) try {
    if(argc!=3)return 2;
    const U check=stoul(argv[1]),copy=stoul(argv[2]);
    unsigned scalar=0,simd=0,atomic=0,bulk=0;
    // Seven instructions of lookbehind, bounded independently of module size.
    // POSIX getline reuses each buffer, including long .local and br_table lines.
    struct Line {
        char *data=nullptr;
        size_t capacity=0;
        ~Line(){free(data);}
        bool read(){return ::getline(&data,&capacity,stdin)>=0;}
    };
    array<Line,8> lines{};
    array<Op,8> last{};
    unsigned pos=0;
    while(lines[pos%8].read()){
        char *s=lines[pos%8].data;
        s+=strspn(s," \t");
        S op(s,strcspn(s," \t\n"));
        auto prior=[&](unsigned n){return last[(pos-n)%8];};
        bool mem=op=="memory.copy" || op=="memory.fill" || op=="memory.init";
        bool write=mem || op.find(".store")!=S::npos || op.find(".rmw")!=S::npos;
        if(op=="<unknown>" || op==".byte")throw runtime_error("undecoded instruction");
        if(write){
            bool pair=mem || op.find("cmpxchg")!=S::npos;
            unsigned call=pair?3:2;
            auto expect=[&](unsigned n,S kind,int64_t arg){
                if(prior(n).name!=kind || prior(n).arg!=arg){
                    cerr<<op<<" at output line "<<pos+1<<", expected "<<kind<<" "<<arg
                        <<" got "<<prior(n).name<<" "<<prior(n).arg<<'\n';
                    throw runtime_error("incorrect store guard");
                }
            };
            if(prior(1).name!="local.get" || prior(1).arg<0)throw runtime_error("missing value");
            auto tmp=prior(1).arg;
            expect(call+3+pair,"local.set",tmp);
            if(pair){
                expect(call+3,"local.set",tmp+1);
                expect(2,"local.get",tmp+1);
            }
            if(op=="memory.copy"){
                expect(call,"call",copy);
                expect(call+2,"local.get",tmp+1);
            }else{
                expect(call,"call",check);
                expect(call+2,"i32.const",int32_t(mem?0:number(s+op.size())));
            }
            if(mem)expect(call+1,"local.get",tmp);
            else expect(call+1,"i32.const",width(op));
            if(mem)bulk++;
            else if(op.starts_with("v128."))simd++;
            else if(op.find(".atomic.")!=S::npos)atomic++;
            else scalar++;
        }
        bool keep=op=="call" || op=="local.get" || op=="local.set" || op=="i32.const";
        last[pos++%8]={op,keep?number(s+op.size()):0};
    }
    if(ferror(stdin) || !pos)throw runtime_error("incomplete disassembly");
    cout<<"{\"scalar\":"<<scalar<<",\"atomic\":"<<atomic<<",\"bulk\":"<<bulk<<",\"simd\":"<<simd<<"}\n";
}catch(const exception& e){
    cerr<<e.what()<<'\n';
    return 1;
}
