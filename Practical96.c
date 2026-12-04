/*
Question: Demonstrate the auto, static, register, and extern storage
classes in a C program.
*/

#include <stdio.h>

int externalValue = 100;

void showStatic(void) {
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main(void) {
    auto int automaticValue = 10;
    register int registerValue = 20;

    printf("Auto value = %d\n", automaticValue);
    printf("Register value = %d\n", registerValue);
    printf("Extern value = %d\n", externalValue);

    showStatic();
    showStatic();

    return 0;
}
