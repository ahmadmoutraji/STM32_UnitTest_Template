
.syntax unified
.cpu cortex-m7
.thumb

.section .isr_vector, "a", %progbits
.global _estack
.global Reset_Handler

.word _estack
.word Reset_Handler

.text
.global Reset_Handler
.type Reset_Handler, %function

Reset_Handler:
    ldr r0, =_sidata
    ldr r1, =_sdata
    ldr r2, =_edata

Copy_Data:
    cmp r1, r2
    ittt lt
    ldrlt r3, [r0], #4
    strlt r3, [r1], #4
    blt Copy_Data

    ldr r1, =_sbss
    ldr r2, =_ebss
    movs r3, #0

Zero_BSS:
    cmp r1, r2
    it lt
    strlt r3, [r1], #4
    blt Zero_BSS

    bl main

/* Terminate Qemu */
  movs  r0, #0x18
  movt  r1, #0x0002
  movw  r1, #0x0026
  bkpt #0xab

  bx  lr

.size Reset_Handler, . - Reset_Handler
