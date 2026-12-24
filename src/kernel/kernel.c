// The function called by boot.asm.
// Returns nothing and takes no arguments.
void kernel_main(void) {

    // Create a pointer to VGA text memory.
    // volatile: prevents unwanted compiler optimizations.
    // unsigned short: a 16-bit value on our x86 target.
    // 0xB8000: the VGA text memory address.
    volatile unsigned short *vga =
        (volatile unsigned short *)0xB8000;

    // Store the message we want to display.
    // const: the characters should not be modified.
    // char: character data type.
    // *message: pointer to the first character.
    const char *message = "Hello Bare Metal!";

    // int i = 0: start at the first character.
    // message[i] != '\0': continue until the string ends.
    // i++: increase i by 1 after each iteration.
    for (int i = 0; message[i] != '\0'; i++) {
        vga[i] = 0X0F00 | message[i];

        // Write the current character to the screen.
        // 0x0F00: white text on a black background.
        // | combines the color and character.

    }
}
