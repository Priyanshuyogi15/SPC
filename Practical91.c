 Write a C program to demonstrate the use of auto, static, register, and extern variables.
  #include <stdio.h>

int x = 100;  // Global variable

void display() {
    auto int a = 10;
    static int b = 10;
    register int c = 20;
    extern int x;

    a++;
    b++;
    c++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    printf("Extern = %d\n", x);
}

int main() {
    display();
    display();

    return 0;
}
