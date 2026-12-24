// The function called by boot.asm.
// Returns nothing and takes no arguments.
// VGA text mode dimensions.
#define VGA_WIDTH 80
#define VGA_HEIGHT 25

// Create a pointer to VGA text memory.
// volatile: prevents unwanted compiler optimizations.
// unsigned short: a 16-bit value on our x86 target.
// 0xB8000: the VGA text memory address.
volatile unsigned short *vga =
        (volatile unsigned short *)0xB8000;

int terminal_position = 0;
unsigned short terminal_color = 0x0F00;


// Change the terminal text color.
void terminal_setcolor(unsigned short color) {
    // Assign the new color to terminal_color.
}

// Clear the entire terminal.
void terminal_clear(void) {

    // Iterate through every screen cell.
    for (int i = 0; i < VGA_WIDTH * VGA_HEIGHT; i++) {

        // Replace each character with a white space.
        vga[i] = 0x0F00 | ' ';
    }
    terminal_position = 0;
}

void terminal_putchar(char c) {
    // Check for a newline character.
    if (terminal_position >= VGA_WIDTH * VGA_HEIGHT) {
        terminal_clear();
    }
    if (c == '\n') {
        terminal_position = (terminal_position / VGA_WIDTH + 1) * VGA_WIDTH;
        return;
    }

    vga[terminal_position] = 0x0F00 | c;
    terminal_position++;
}

// Print a string to the terminal.
void terminal_print(const char *message) {
    // Your code here.
    // int i = 0: start at the first character.
    // message[i] != '\0': continue until the string ends.
    // i++: increase i by 1 after each iteration.
    for (int i = 0; message[i] != '\0'; i++) {
        terminal_putchar(message[i]);
    }
}

void kernel_main(void) {

    
    

    // Store the message we want to display.
    // const: the characters should not be modified.
    // char: character data type.
    // *message: pointer to the first character.
    const char *message = "Hello Bare Metal!\n";

    // Clear the screen to write the message
    // Just a function call
    terminal_clear();
    terminal_print(message);

    terminal_print("Welcome to xOS!\n\n");
    terminal_print("Initializing kernel...\n");
    terminal_print("[OK] Kernel initialized...\n");
    terminal_print("xOS:/$ ");

    
    
}  