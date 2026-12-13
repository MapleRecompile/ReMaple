#include "sealed-guard.hpp"

extern "C" {
void add(uint32_t a,uint32_t n){strict_aot::protect_code(a,n);}
void seal(){strict_aot::seal_code();}
uint32_t metadata(){return uint32_t(uintptr_t(&strict_aot::index));}
uint32_t metadata_size(){return sizeof(strict_aot::index);}
void transient(volatile uint8_t* p){auto old=*p;*p=42;*p=old;}
void word(uint32_t* p){p[20]=123;}
void fill(void* p,unsigned n){__builtin_memset(p,9,n);}
void copy(void* p,const void* q,unsigned n){__builtin_memcpy(p,q,n);}
uint32_t cas(uint32_t* p,uint32_t before,uint32_t after){return __sync_val_compare_and_swap(p,before,after);}
void vector_store(void* p){
    using Vec=uint32_t __attribute__((vector_size(16)));
    *static_cast<Vec*>(p)=Vec{1,2,3,4};
}
}
