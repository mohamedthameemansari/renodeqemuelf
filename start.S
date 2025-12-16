.global _start
_start:
    ldr sp, =_stack_top   /* initialize stack */
    bl main
1:
    b 1b

.section .stack
.space 4096
_stack_top:

