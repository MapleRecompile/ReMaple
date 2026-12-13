    .text
    .globl _s1_resource
_s1_resource:
    # CallWindowProcA(reentrant_callback, object, 0, 0, 0)
    pushl $0
    pushl $0
    pushl $0
    pushl %ecx
    pushl $_s1_resource_callback
    call *__imp__CallWindowProcA@20
    ret
    .globl _s1_resource_callback
_s1_resource_callback:
    movl 4(%esp), %eax
    pushl (%eax)
    call *__imp__GetFileAttributesA@4
    ret $16

    .globl _s1_release_callback
_s1_release_callback:
    incl 0x12004
    ret
    .globl _s1_end
_s1_end:
