/* Generate a 32-bit x86 ELF executable. */
OUTPUT_FORMAT(elf32-i386)

/* Specify the target CPU architecture. */
OUTPUT_ARCH(i386)

ENTRY(_start)
/* Set the entry point to the _start label in boot.asm. */
SECTIONS
{
    /* Set the starting memory address to 1 MiB. */
    . = 1M;

    /* Place the Multiboot header first. */
    .multiboot :
    {
        /* Keep the header so GRUB can recognize our kernel. */
        KEEP(*(.multiboot))
    }
    
    .text :
    {
        *(.text)
    }

    .rodata :
    {
        *(.rodata)
    }

    .data :
    {
        *(.data)
    }

    .bss :
    {
        *(.bss)
    }
}