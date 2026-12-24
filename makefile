# Default target: build the bootable ISO.
all: iso

# Assemble the NASM startup code.
asm:
	mkdir -p bin
	nasm -f elf32 src/boot/boot.asm -o bin/boot.o

# Compile the C kernel.
kernel:
	mkdir -p bin
	gcc -m32 -ffreestanding -fno-pie -fno-stack-protector -c src/kernel/kernel.c -o bin/kernel.o

# Link the assembly and C object files.
link: asm kernel
	ld -m elf_i386 -T linker.ld -o bin/kernel.elf bin/boot.o bin/kernel.o

# Create the bootable ISO.
iso: link
	mkdir -p iso/boot/grub
	cp bin/kernel.elf iso/boot/kernel.elf
	grub-mkrescue -o bin/xos.iso iso

# Start xOS in QEMU.
run: iso
	qemu-system-i386 -cdrom bin/xos.iso

# Remove generated build files.
clean:
	rm -f bin/boot.o bin/kernel.o bin/kernel.elf bin/xos.iso iso/boot/kernel.elf

# Declare targets that are commands, not files.
.PHONY: all asm kernel link iso run clean
