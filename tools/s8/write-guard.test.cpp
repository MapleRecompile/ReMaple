#include <stdint.h>
#include "write-guard.hpp"

extern "C" {
void arm() { strict_aot::protect_code(262144,32); strict_aot::register_restore(262140,300000,40); }
void transient(volatile uint8_t* p) { auto old=*p; *p=42; *p=old; }
void word(uint32_t* p) { p[20]=123; }
void fill(void* p,unsigned n) { __builtin_memset(p,9,n); }
void copy(void* p,const void* q,unsigned n) { __builtin_memcpy(p,q,n); }
uint32_t cas(uint32_t* p,uint32_t before,uint32_t after) {
    return __sync_val_compare_and_swap(p,before,after);
}
void vector_store(void* p) {
    using Vec=uint32_t __attribute__((vector_size(16)));
    *static_cast<Vec*>(p)=Vec{1,2,3,4};
}
}

extern "C" void protect_extra(uint32_t start,uint32_t length) {
    strict_aot::protect_code(start,length);
}
