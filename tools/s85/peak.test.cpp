#include "peak.hpp"
#include <cassert>
int main(){
    for (int sign : {-1,1}) {
        float previous=0;
        for(int n=0;n<=32768;n++){
            const float input=n/4096.f;
            float l=sign*input,r=-l/4;
            s85_limit_peak(l,r);
            assert(std::abs(l)<1 && r==-l/4);
            assert(sign*l>=previous-1.e-7f);
            if(input<=.875f)assert(sign*l==input);
            previous=sign*l;
        }
        float l=.55f,r=sign*1.1f;
        s85_limit_peak(l,r);
        assert(sign*r<1 && sign*r>.875f && l==sign*r/2);
    }
}
