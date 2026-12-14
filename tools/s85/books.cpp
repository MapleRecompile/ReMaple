// The v083 skill manager enumerator passes two
// owning COM references by value to 75c858. Retain that exact call until
// the first lookup, or balance its two releases before manager destruction.
#include "resources/intro-wz.hpp"
#include "resources/lazy-wz.hpp"
#include "guest.h"
#include "win32.h"
#include "memory.h"
#include <array>
#include <cstdio>
#include <emscripten.h>

#ifdef V083_DEMAND
void s85_report_demand();
#endif

#ifdef V083_POLL_RESUME
void s85_resume_input();
#endif

namespace {
constexpr uint32_t slot=0xbe78dc, construct=0x75c858;
struct Book {
    uint32_t first=0, second=0;
    X86 *building=nullptr;
    bool pending=false, ready=false;
};
std::array<Book,4096> books;
uint32_t receiver, queued, built, discarded, recursive, reused;
bool shutting_down;

#ifdef V083_HINT_BOOKS
// Only the intersection of pre-field demands in the two unhinted traces.
// Membership changes priority only. Unseen jobs retain the lazy path.
bool first_field(uint32_t job) {
    switch (job) {
    case 100: case 120: case 121: case 300: case 400: case 500:
    case 511: case 1400: case 1500: case 2110: return true;
    default: return false;
    }
}
#endif

void require_book(X86 *cpu,uint32_t job) {
    if (job>=books.size() || cpu->r[R_ECX]!=receiver || !receiver || shutting_down) return;
    auto &book=books[job];
    if (book.building==cpu) {
        // The original lookup observes only rows already inserted by this
        // constructor. Never run the same constructor a second time.
        ++recursive;
        return;
    }
    if (!book.pending && !book.building) {
        if (book.ready) ++reused;
        return;
    }
    const auto saved=*cpu;
    const auto error=get_last_error();
    while (book.building) guest_sleep_ms(1);
    if (book.pending) {
        if (rd32(slot)!=receiver) s5_fail_wz_initializer(cpu,"skill_owner",construct);
        book.building=cpu;
        book.pending=false;
        uint32_t args[]{job,book.first,book.second};
        book.first=book.second=0; // ownership passes to the guest
        cpu->r[R_ECX]=receiver;
        const double start=emscripten_get_now();
        if (!guest_call(cpu,construct,args,3)) s5_fail_wz_initializer(cpu,"skill_book",construct);
        book.ready=true;
        book.building=nullptr;
        ++built;
        std::fprintf(stderr,"S8_BOOK job=%u ms=%.3f\n",job,emscripten_get_now()-start);
    }
    *cpu=saved;
    set_last_error(error);
#ifdef V083_POLL_RESUME
    // A first lookup can spend tens of milliseconds in the constructor.
    // Only poll once ownership, registers and the last error are restored.
    if (cpu!=s6_intro_worker) s85_resume_input();
#endif
}

void release_books(X86 *cpu) {
    if (!receiver || shutting_down) return;
    shutting_down=true;
#ifdef V083_DEMAND
    s85_report_demand();
#endif
    const auto saved=*cpu;
    const auto error=get_last_error();
    for (auto &book:books) {
        if (book.building) s5_fail_wz_initializer(cpu,"skill_busy",construct);
        if (!book.pending) continue;
        book.pending=false;
        for (auto p:{book.first,book.second}) {
            if (p) guest_call(cpu,rd32(rd32(p)+8),p);
        }
        book.first=book.second=0;
        ++discarded;
    }
    *cpu=saved;
    set_last_error(error);
    std::fprintf(stderr,"S8_BOOK_END queued=%u built=%u discarded=%u recursive=%u reused=%u\n",
                 queued,built,discarded,recursive,reused);
}
}

// The dispatch table references the three translated functions by symbol.
// Keep the original entry for each call outside the locked enumerator.
#ifdef V083_OBJECTS
void s85_object_call(X86 *,void (*)(X86 *));
#endif
extern "C" {
void __real__Z11fn_0075c858P3X86(X86 *);
void __real__Z11fn_0075c755P3X86(X86 *);
void __real__Z11fn_0075c70aP3X86(X86 *);
uint32_t __real__Z18s5_read_wz_managerP3X86j(X86 *,uint32_t);

static void construct_book(X86 *cpu) {
#ifdef V083_OBJECTS
    s85_object_call(cpu,__real__Z11fn_0075c858P3X86);
#else
    __real__Z11fn_0075c858P3X86(cpu);
#endif
}

void __wrap__Z11fn_0075c858P3X86(X86 *cpu) {
    const auto sp=cpu->r[R_ESP],owner=cpu->r[R_ECX];
    if (cpu==s6_intro_worker && !shutting_down && owner && owner==rd32(slot) &&
        (!receiver || receiver==owner) && gm_valid(sp,16) && rd32(sp)==0x75c61a) {
        const auto job=rd32(sp+4);
        // Keep the common beginner books on the original eager path.
        if (job && job!=1000 && job!=2000 && job!=2001 && job<books.size()) {
            auto &book=books[job];
#ifdef V083_HINT_BOOKS
            if (first_field(job)) {
                receiver=owner;
                construct_book(cpu);
                book.ready=true;
                std::fprintf(stderr,"S8_BOOK_HINT job=%u\n",job);
                return;
            }
#endif
            if (!book.pending && !book.ready && !book.building) {
                receiver=owner;
                book.first=rd32(sp+8);
                book.second=rd32(sp+12);
                book.pending=true;
                ++queued;
                cpu->r[R_EAX]=1;
                cpu->eip=rd32(sp);
                cpu->r[R_ESP]=sp+16;
                recomp_return(cpu);
                return;
            }
            // Duplicate custom entries retain enumeration order.
            require_book(cpu,job);
        }
    }
    construct_book(cpu);
}
void __wrap__Z11fn_0075c755P3X86(X86 *cpu) {
    // The original 75cb21 divides by 10000 before validating a skill.
    require_book(cpu,rd32(cpu->r[R_ESP]+4)/10000);
    __real__Z11fn_0075c755P3X86(cpu);
}
void __wrap__Z11fn_0075c70aP3X86(X86 *cpu) {
    require_book(cpu,rd32(cpu->r[R_ESP]+4));
    __real__Z11fn_0075c70aP3X86(cpu);
}
uint32_t __wrap__Z18s5_read_wz_managerP3X86j(X86 *cpu,uint32_t address) {
    const auto pc=cpu->eip;
    const auto result=__real__Z18s5_read_wz_managerP3X86j(cpu,address);
    if (address==slot && pc==0x9f9b20 && result==receiver) release_books(cpu);
    return result;
}
}
