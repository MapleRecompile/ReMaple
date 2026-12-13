#include <setjmp.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if defined(S1_RECOMP_KIT)
#include "x86.h"
#elif defined(S1_CRICKET)
#include "runtime.h"
#else
#error Select a translator runtime
#endif

#include "cases.h"

static uint8_t memory[0x20000];
uint8_t *g_mem = memory;
static jmp_buf fault;
static uint32_t fault_pc;

#if defined(S1_RECOMP_KIT)
static X86 state;
void fn_00a62d20(X86 *c);
const int recomp_resumable_stacks = 0;
uint32_t g_watch_base, g_watch_len, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];

void recomp_div_error(X86 *c, uint32_t addr)
{
    fault_pc = addr;
    c->eip = addr;
    longjmp(fault, 1);
}

void recomp_backedge_poll(void) {}
void recomp_watch_hit(uint32_t addr, uint32_t size, uint64_t value)
{
    (void)addr;
    (void)size;
    (void)value;
    abort();
}
int recomp_is_call_return(uint32_t addr) { (void)addr; return 0; }
int recomp_module_is_call_return(uint32_t addr) { (void)addr; return 0; }
int32_t recomp_index_of(uint32_t addr) { (void)addr; return -1; }
int32_t recomp_module_lookup(uint32_t addr) { (void)addr; return -1; }
void recomp_call(X86 *c, uint32_t addr) { (void)c; (void)addr; abort(); }
void recomp_callback_return(X86 *c) { (void)c; }

static void enter(const struct Case *input)
{
    memcpy(state.r, input->registers, sizeof(state.r));
    x86_set_eflags(&state, input->flags);
    state.eip = 0x00a62d20;
    if (setjmp(fault) == 0)
        fn_00a62d20(&state);
}

static void read_state(uint32_t out[8], uint32_t *flags, uint32_t *eip)
{
    memcpy(out, state.r, sizeof(state.r));
    *flags = x86_get_eflags(&state);
    *eip = state.eip;
}
#endif

#if defined(S1_CRICKET)
static CPU state;
void f_00a62d20(CPU *c);
int g_preempt_on;
void guest_preempt(CPU *c) { (void)c; abort(); }

void guest_trap(CPU *c, uint32_t addr, const char *why)
{
    (void)c;
    if (strcmp(why, "divide by zero") != 0) {
        fprintf(stderr, "Unexpected guest trap at %08x: %s\n", addr, why);
        abort();
    }
    fault_pc = addr;
    longjmp(fault, 1);
}

static void enter(const struct Case *input)
{
    state.eax = input->registers[0];
    state.ecx = input->registers[1];
    state.edx = input->registers[2];
    state.ebx = input->registers[3];
    state.esp = input->registers[4];
    state.ebp = input->registers[5];
    state.esi = input->registers[6];
    state.edi = input->registers[7];
    state.cf = input->flags & 1;
    state.pf_byte = (input->flags & 4) ? 0 : 1;
    state.zf = (input->flags >> 6) & 1;
    state.sf = (input->flags >> 7) & 1;
    state.df = (input->flags >> 10) & 1;
    state.of = (input->flags >> 11) & 1;
    if (setjmp(fault) == 0)
        f_00a62d20(&state);
}

static void read_state(uint32_t out[8], uint32_t *flags, uint32_t *eip)
{
    const uint32_t values[] = {state.eax, state.ecx, state.edx, state.ebx,
                               state.esp, state.ebp, state.esi, state.edi};
    memcpy(out, values, sizeof(values));
    *flags = state.cf | (PF(&state) << 2) | (state.zf << 6) | (state.sf << 7) |
             (state.df << 10) | (state.of << 11);
    *eip = fault_pc;
}
#endif

int main(void)
{
    for (unsigned index = 0; index < sizeof(cases) / sizeof(cases[0]); ++index) {
        const struct Case *input = &cases[index];
        uint32_t out[8], flags, eip;
        memset(&state, 0, sizeof(state));
        memcpy(memory + STACK_WINDOW_START, input->stack, sizeof(input->stack));
        fault_pc = 0;
        enter(input);
        read_state(out, &flags, &eip);
        printf("%u,%08x,%08x,%08x", index, fault_pc, eip, flags);
        for (unsigned r = 0; r < 8; r++)
            printf(",%08x", out[r]);
        putchar(',');
        for (unsigned b = 0; b < sizeof(input->stack); b++)
            printf("%02x", memory[STACK_WINDOW_START + b]);
        putchar('\n');
    }
    puts("S1_DONE");
    return 0;
}
