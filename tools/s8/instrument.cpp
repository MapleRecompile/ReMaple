// Post-link pass for the pinned wasm32 toolchain. Keep function indices,
// memory offsets and operand evaluation order intact. Only code bodies change.
#include <cstdint>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <vector>
using Bytes=std::vector<uint8_t>;
using U=uint32_t;
void check(bool ok) { if(!ok) throw std::runtime_error("invalid or unsupported Wasm"); }
struct Cursor {
    const uint8_t *p,*end;
    const uint8_t *take(size_t n) { check(n<=size_t(end-p)); auto q=p; p+=n; return q; }
    uint8_t byte() { return *take(1); }
    U number() {
        U n=0;
        for(U shift=0;shift<=28;shift+=7){
            U b=byte(); if(shift==28) check(b<16);
            n|=(b&127)<<shift; if(b<128) return n;
        }
        throw std::runtime_error("LEB overflow");
    }
    void skip() { while(byte()>=128) {} }
    Cursor slice() { U n=number(); auto q=take(n); return {q,p}; }
};
void emit(Bytes& b,U n,bool positive=false) {
    bool negative=positive && n>=0x80000000u;
    while(n>=(positive?64u:128u)){ b.push_back(128|(n&127)); n>>=7; }
    b.push_back(negative ? n|112 : n);
}
void op(Bytes& b,U code,U arg){ b.push_back(code); emit(b,arg,code==0x41); }
void append(Bytes& b,const Bytes& data){ emit(b,data.size()); b.insert(b.end(),data.begin(),data.end()); }

struct Pass {
    U guard, copyGuard, scalar=0,atomic=0,bulk=0,simd=0,changed=0;
    // Scratch pairs by value type (i32,i64,f32,f64,v128).
    void body(Cursor c,U id,U args,Bytes& out){
        auto start=c.p;
        U groups=c.number(),base=args;
        auto locals=c.p;
        for(U i=0;i<groups;i++){ base+=c.number(); c.byte(); }
        auto first=c.p,raw=first;
        Bytes code;
        U types=0;
        while(c.p<c.end){
            auto at=c.p;
            U x=c.byte(),offset=0,width=0,type=0;
            bool pair=false,dynamic=false,copy=false;
            auto memarg=[&]{ check(c.number()<64); offset=c.number(); };
            if(x<=1||x==5||x==10||x==11||x==15||x==25||x==26||x==27||(x>=0x45&&x<=0xc4)) continue;
            if((x>=2&&x<=9)||x==12||x==13||x==16||x==18||x==24||
               (x>=32&&x<=38)||(x>=63&&x<=66)){ c.skip(); continue; }
            if(x==14){ U n=c.number(); for(U i=0;i<n;i++) c.skip(); c.skip(); continue; }
            if(x==17||x==19){ c.skip(); c.skip(); continue; }
            if(x==28){ U n=c.number(); c.take(n); continue; }
            if(x==31){
                c.skip();
                for(U n=c.number();n;n--){ U kind=c.byte(); check(kind<4); if(kind<2)c.skip(); c.skip(); }
                continue;
            }
            if(x==67||x==68){ c.take(x==67?4:8); continue; }
            if(x>=0x28&&x<=0x3e){
                memarg(); if(x<0x36) continue;
                constexpr U sizes[]={4,8,4,8,1,2,1,2,4},kinds[]={0,1,2,3,0,0,1,1,1};
                width=sizes[x-0x36]; type=kinds[x-0x36]; scalar++;
            } else if(x==0xfc){
                U sub=c.number(); check(sub<=17);
                if(sub>=8)c.skip();
                if(sub==8||sub==10||sub==12||sub==14)c.skip();
                if(sub!=8&&sub!=10&&sub!=11)continue;
                copy=sub==10; dynamic=pair=true; bulk++;
            } else if(x==0xfd){
                U sub=c.number(); check(sub<=255);
                if(sub<=11||(sub>=84&&sub<=93))memarg();
                if(sub==12||sub==13)c.take(16);
                if((sub>=21&&sub<=34)||(sub>=84&&sub<=91))c.byte();
                if(sub!=11&&(sub<88||sub>91))continue;
                width=sub==11?16:1u<<(sub-88); type=4; simd++;
            } else if(x==0xfe){
                U sub=c.number();
                if(sub==3){ check(c.byte()==0); continue; }
                check(sub<=2||(sub>=16&&sub<=0x4e));
                memarg(); if(sub<0x17)continue;
                constexpr U sizes[]={4,8,1,2,1,2,4},kinds[]={0,1,0,0,1,1,1};
                width=sizes[(sub-23)%7]; type=kinds[(sub-23)%7];
                pair=sub>=0x48; atomic++;
            } else throw std::runtime_error("unsupported opcode "+std::to_string(x)+" in "+std::to_string(id));
            check(id!=guard&&id!=copyGuard); // guard must remain read-only
            code.insert(code.end(),raw,at); raw=at;
            types=std::max(types,type+1);
            U tmp=base+2*type;
            op(code,0x21,tmp);
            if(pair) op(code,0x21,tmp+1);
            if(copy) op(code,0x20,tmp+1); else op(code,0x41,offset);
            if(dynamic) op(code,0x20,tmp); else op(code,0x41,width);
            op(code,0x10,copy?copyGuard:guard);
            if(pair) op(code,0x20,tmp+1);
            op(code,0x20,tmp);
        }
        if(!types){ emit(out,c.end-start); out.insert(out.end(),start,c.end); return; }
        changed++;
        Bytes result;
        emit(result,groups+types);
        result.insert(result.end(),locals,first);
        for(U i=0;i<types;i++){ result.push_back(2); result.push_back(0x7f-i); }
        result.insert(result.end(),code.begin(),code.end());
        result.insert(result.end(),raw,c.end);
        append(out,result);
    }
};
int main(int argc,char** argv) try {
    check(argc==6);
    std::ifstream f(argv[1],std::ios::binary|std::ios::ate);
    check(bool(f)); Bytes data(f.tellg()); f.seekg(0);
    check(bool(f.read((char*)data.data(),data.size())));
    Cursor c{data.data(),data.data()+data.size()};
    c.take(8); Bytes out(data.begin(),data.begin()+8);
    Pass pass{U(std::stoul(argv[3])),U(std::stoul(argv[5]))};
    U imported=std::stoul(argv[4]);
    std::vector<U> args,functions;
    std::vector<bool> signature;
    bool done=false;
    while(c.p<c.end){
        auto begin=c.p; U section=c.byte(); auto s=c.slice();
        if(section==1){
            for(U n=s.number();n;n--){
                check(s.byte()==0x60);
                U count=s.number(); args.push_back(count);
                auto params=s.take(count);
                U returns=s.number(); auto results=s.take(returns);
                signature.push_back(count==3&&returns==1&&params[0]==127&&params[1]==127&&params[2]==127&&results[0]==127);
            }
            check(s.p==s.end);
        }
        if(section==3){ for(U n=s.number();n;n--)functions.push_back(s.number()); check(s.p==s.end); }
        if(section!=10){ out.insert(out.end(),begin,c.p); continue; }
        U count=s.number(); check(!done&&count==functions.size());
        check(signature.at(functions.at(pass.guard-imported)));
        check(signature.at(functions.at(pass.copyGuard-imported)));
        Bytes bodies; bodies.reserve(s.end-s.p); emit(bodies,count);
        for(U i=0;i<count;i++) pass.body(s.slice(),imported+i,args.at(functions[i]),bodies);
        check(s.p==s.end); out.push_back(10); append(out,bodies); done=true;
    }
    check(done&&pass.changed);
    std::ofstream result(argv[2],std::ios::binary);
    result.write((char*)out.data(),out.size()); result.close(); check(bool(result));
    std::cout<<"{\"guard\":"<<pass.guard<<",\"copy_guard\":"<<pass.copyGuard<<",\"functions\":"<<functions.size()<<",\"modified\":"<<pass.changed
             <<",\"scalar\":"<<pass.scalar<<",\"atomic\":"<<pass.atomic<<",\"bulk\":"<<pass.bulk<<",\"simd\":"<<pass.simd<<"}\n";
} catch(const std::exception& e){ std::cerr<<e.what()<<"\n"; return 1; }
