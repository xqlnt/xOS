# SOURCES

## Web Sources

| Website | URL | Description |
|---------|-----|-------------|
| OSDev Wiki | https://osdev.org | Used primarily to implement the fundamentals of the operating system, including booting, GDT/IDT setup, hardware interrupts, and memory management. |
| Writing an OS in Rust (Philipp Oppermann) | https://phil-opp.com | Used as a step-by-step reference for setting up a freestanding kernel environment, VGA/framebuffer output, paging, and async multitasking. |
| The Little Book About OS Development | https://github.io | Referenced for low-level x86 setup, segmentation, interrupt handling, and structuring early kernel modules in C and Assembly. |
| Limine Boot Protocol Specification | https://github.com | Used to configure the bootloader, request a higher-half kernel mapping, and parse the memory map and framebuffer info at boot. |
| UEFI Specification (UEFI Forum) | https://uefi.org | Referenced for modern firmware boot services, Graphics Output Protocol (GOP), and loading the kernel from an EFI System Partition. |

## Hardware & Architecture Manuals

| Manual | Publisher / URL | Description |
|--------|-----------------|-------------|
| Intel 64 and IA-32 Architectures Software Developer’s Manuals | https://intel.com | Used as the authoritative reference for x86_64 control registers, 4-level paging structures, GDT/IDT descriptors, and APIC programming. |
| AMD64 Architecture Programmer’s Manual | https://amd.com | Referenced alongside Intel manuals to verify 64-bit long mode transitions, system instructions, and MSRs (Model-Specific Registers). |
| ACPI Specification | https://uefi.org | Used to parse system tables (RSDP, RSDT/XSDT, MADT) for hardware discovery, CPU core detection, and power management. |

## Books & Academic Resources

| Title | Author(s) / URL | Description |
|-------|-----------------|-------------|
| Operating Systems: Three Easy Pieces (OSTEP) | Remzi & Andrea Arpaci-Dusseau (https://wisc.edu) | Used for theoretical foundations in virtualization, process scheduling, concurrency primitives, and file system persistence. |
| Modern Operating Systems | Andrew S. Tanenbaum, Herbert Bos | Referenced for architectural design concepts, virtual memory algorithms, I/O subsystem structure, and IPC mechanisms. |
| xv6: a simple, Unix-like teaching operating system | MIT PDOS (http
