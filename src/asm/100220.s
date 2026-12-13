.include "macro.inc"

.set noat
.set noreorder

.section .text, "ax"


/* Handwritten function */

glabel _root
    addiu      $v1, $zero, 0x23
    syscall    0 /* handwritten instruction */
endlabel _root
    nop
    nop
