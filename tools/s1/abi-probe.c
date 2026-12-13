#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#else
#include <pthread.h>
#endif

#ifdef S1_KIT
#include "x86.h"
typedef X86 Guest;
#define EAX(c) ((c)->r[R_EAX])
#define EDX(c) ((c)->r[R_EDX])
#define ECX(c) ((c)->r[R_ECX])
#define ESP(c) ((c)->r[R_ESP])
#define READ32 rd32
#define WRITE32 wr32
#else
#include "runtime.h"
typedef CPU Guest;
#define EAX(c) ((c)->eax)
#define EDX(c) ((c)->edx)
#define ECX(c) ((c)->ecx)
#define ESP(c) ((c)->esp)
#define READ32 R32
#define WRITE32 W32
#endif

#include "abi-inputs.h"

static uint8_t memory[0xc00000];
uint8_t *g_mem = memory;
static char trace[16];
static unsigned trace_length, wait_count;
static bool has_export, live_handle;

int translated(Guest *c, uint32_t addr);

static void trace_call(char id)
{
    if (trace_length + 1 >= sizeof(trace)) abort();
    trace[trace_length++] = id;
    trace[trace_length] = 0;
}

#ifdef __EMSCRIPTEN__
EM_ASYNC_JS(unsigned, wait_for_host, (unsigned token), {
    return await new Promise(resolve => {
        self.resumeGuest = id => {
            if (id !== token) throw new Error("Unexpected resume token");
            delete self.resumeGuest;
            resolve(id);
        };
        postMessage({type: "park", token});
    });
});
#else
static void *signal_guest(void *data)
{
    unsigned *token = data;
    ++*token;
    return NULL;
}

static unsigned wait_for_host(unsigned token)
{
    pthread_t thread;
    unsigned signal = token - 1;
    if (pthread_create(&thread, NULL, signal_guest, &signal) || pthread_join(thread, NULL))
        abort();
    return signal;
}
#endif

static void finish(Guest *c, unsigned args, uint32_t result)
{
#ifdef S1_KIT
    c->eip = READ32(ESP(c));
#endif
    EAX(c) = result;
    ESP(c) += (1 + args) * 4;
}

static void dispatch(Guest *c, uint32_t target)
{
    const uint32_t sp = ESP(c);
    const uint32_t arg = READ32(sp + 4);
    switch (target) {
    case SHIM_CallWindowProcA:
        trace_call('2');
        if (arg != CALLBACK || READ32(sp + 8) != OBJ) abort();
        ESP(c) = sp - 20;
        WRITE32(ESP(c), RET);
        for (unsigned i = 0; i < 4; ++i)
            WRITE32(ESP(c) + (i + 1) * 4, READ32(sp + (i + 2) * 4));
        if (!translated(c, arg) || ESP(c) != sp) abort();
#ifdef S1_KIT
        if (c->eip != RET) abort();
#endif
        trace_call('6');
        finish(c, 5, EAX(c));
        break;
    case SHIM_GetFileAttributesA: {
        trace_call('1');
        unsigned token = ++wait_count;
        if (arg != OBJ + 16 || wait_for_host(token) != token || ESP(c) != sp) abort();
        finish(c, 1, strcmp((char *)memory + arg, RESOURCE_PATH) == 0 ? 0x20u : UINT32_MAX);
        break;
    }
    case SHIM_InterlockedDecrement:
        trace_call('3');
        if (arg != REF) abort();
        WRITE32(arg, READ32(arg) - 1);
        finish(c, 1, READ32(arg));
        break;
    case SHIM_GetProcAddress:
        trace_call('4');
        if (!live_handle || arg != HANDLE_VALUE || READ32(sp + 8) != PROC ||
            memcmp(memory + PROC, proc_name, sizeof(proc_name)) != 0) abort();
        finish(c, 2, has_export ? RELEASE_CALLBACK : 0);
        break;
    case SHIM_FreeLibrary:
        trace_call('5');
        if (!live_handle || arg != HANDLE_VALUE) abort();
        live_handle = false;
        finish(c, 1, 1);
        break;
    case RELEASE_CALLBACK:
        trace_call('7');
        if (!translated(c, target)) abort();
        break;
    default:
        fprintf(stderr, "Unresolved guest call target 0x%08x, ESP 0x%08x\n", target, sp);
        abort();
    }
}

#ifdef S1_KIT
const int recomp_resumable_stacks = 0;
uint32_t g_watch_base, g_watch_len, g_dirty_count, recomp_frame_watch;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_backedge_poll(void) {}
void recomp_watch_hit(uint32_t a, uint32_t s, uint64_t v) { (void)a; (void)s; (void)v; abort(); }
void recomp_callback_return(X86 *c) { (void)c; abort(); }
int recomp_is_call_return(uint32_t a) { (void)a; return 0; }
int recomp_module_is_call_return(uint32_t a) { (void)a; return 0; }
int32_t recomp_index_of(uint32_t a) { (void)a; return -1; }
int32_t recomp_module_lookup(uint32_t a) { (void)a; return -1; }
void recomp_call(X86 *c, uint32_t a) { dispatch(c, a); }
void recomp_shim_call(X86 *c, uint32_t a) { dispatch(c, a); }
/* Exercise the translator's scalar REP implementation in this probe. */
int recomp_rep_bulk(X86 *c, uint32_t width, int stos)
{
    (void)c;
    (void)width;
    (void)stos;
    return 0;
}
static void push_fp(Guest *c, double v) { c->fpu_tag = 0xffffu; fpush(c, v); }
#else
int g_preempt_on;
void guest_preempt(CPU *c) { (void)c; abort(); }
void call_indirect(CPU *c, uint32_t a) { dispatch(c, a); }
void guest_trap(CPU *c, uint32_t a, const char *why)
{
    (void)c;
    fprintf(stderr, "Guest trap at %08x: %s\n", a, why);
    abort();
}
static void push_fp(Guest *c, double v) { FPUSH(c, v); }
#endif

int main(void)
{
    WRITE32(SLOT_GetFileAttributesA, SHIM_GetFileAttributesA);
    WRITE32(SLOT_CallWindowProcA, SHIM_CallWindowProcA);
    WRITE32(SLOT_InterlockedDecrement, SHIM_InterlockedDecrement);
    WRITE32(SLOT_GetProcAddress, SHIM_GetProcAddress);
    WRITE32(SLOT_FreeLibrary, SHIM_FreeLibrary);
    memcpy(memory + PROC, proc_name, sizeof(proc_name));
    for (unsigned i = 0; i < sizeof(abi_cases) / sizeof(abi_cases[0]); ++i) {
        Guest state = {0};
        const enum Kind kind = abi_cases[i].kind;
        memset(memory + STACK - 64, 0, 128);
        memset(memory + OBJ, 0, 224);
        trace_length = 0;
        trace[0] = 0;
        ESP(&state) = STACK;
        ECX(&state) = OBJ;
        state.fpu_cw = abi_cases[i].cw;
        has_export = abi_cases[i].has_export;
        live_handle = kind == RELEASE;
        WRITE32(STACK, RET);
        WRITE32(REF, abi_cases[i].refs);
        WRITE32(HANDLE, kind == RELEASE ? HANDLE_VALUE : 0);
        if (kind == RESOURCE) {
            memcpy(memory + OBJ + 16, abi_cases[i].data, strlen((const char *)abi_cases[i].data) + 1);
            WRITE32(OBJ, OBJ + 16);
        } else if (kind == COPY) {
            memcpy(memory + OBJ, abi_cases[i].data, sizeof(abi_cases[i].data));
        } else if (kind == FP) {
            push_fp(&state, abi_cases[i].value);
        }
        if (!translated(&state, abi_cases[i].entry)) {
            puts("UNSUPPORTED");
            continue;
        }
#ifdef S1_KIT
        if (state.eip != RET) abort();
#endif
        printf("%x,%x,%x,%x,%x,%x,%x,", EAX(&state), EDX(&state), ESP(&state),
               READ32(REF), READ32(HANDLE), (unsigned)state.fpu_cw, (unsigned)live_handle);
        for (unsigned b = 0; b < sizeof(abi_cases[i].data); ++b)
            printf("%02x", memory[OBJ + b]);
        printf(",%s\n", trace);
    }
    printf("S1_RESUMED,%u\n", wait_count);
    puts("S1_DONE");
    return 0;
}
