; Use 32-bit x86 instructions
bits 32

; Multiboot header for GRUB
section .multiboot
align 4

dd 0x1BADB002                     ; Magic number
dd 0x00000000                     ; Boot flags
dd -(0x1BADB002 + 0x00000000)     ; Checksum

; Reserve memory for the stack
section .bss
align 16

stack_bottom:
    resb 16384                   ; Reserve 16 KiB
stack_top:

; Executable code section
section .text

global _start                    ; Export entry point
extern kernel_main               ; Import C function

_start:
    cli                 ; Disable hardware interrupts.
    cld                 ; Clear the CPU direction flag for C.
    mov esp, stack_top  ; Initialize the stack pointer.
    call kernel_main             ; Execute the C kernel

; Halt if the kernel returns
hang:
    hlt                          ; Halt the CPU
    jmp hang                     ; Repeat indefinitely

