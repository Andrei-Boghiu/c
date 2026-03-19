#include <stdio.h> // Preprocessor directive: used to modify source code (e.g., include files, define macros). 

int main() { // Program entry point: every C program must define exactly one main function.

    // A variable is a human readable name that refers to an address in memory, which is an index into the big array of bytes.
    int age = 25; 
    float gpa = 5.0;
    int is_fake_boolean = 1;
    char initial = 'A';
    char *name = "Andrew";

    printf("Output:\n");
    printf("Meow meow, you are %d years old, (%c) %s!", age, initial, name); // format specifier

    return 0; // 0 signal successful execution to OS, other numbers usually signal an error.
}