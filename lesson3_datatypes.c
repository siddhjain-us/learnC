/*
int (4 bytes) | %d for printing
double (8 bytes) | %lf for printing
float (4 bytes) | %f for printing
char (1 byte) | %c for printing
bool (1 byte) | %d for printing (0 for false, 1 for true)
*/

#include <stdio.h>
int main(){
    int var1 = 10;
    double var2 = 10.1;
    float var3 = 10.2f;
    printf("Integer: %d\nDouble : %.2lf\nFloat: %.1f\n", var1, var2, var3);
    // .2lf means to round off to 2 decimal places while printing and the same for float
    double var4 = 10.1e2;
    printf("Double in scientific notation: %.2lf\n", var4);
    char var5 = 'A';
    printf("Character : %c\n", var5);
    //char stores single characters inside single quotes
    printf("Character ASCII value: %d\n", var5);
    //Characters are internally stored as integers

    printf("Size of int: %zu bytes\n", sizeof(var1));
    printf("Size of double: %zu bytes\n", sizeof(var2));
    printf("Size of float: %zu bytes\n", sizeof(var3));
    printf("Size of char: %zu bytes\n", sizeof(var5));
    return 0;
}