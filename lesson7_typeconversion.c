#include <stdio.h>
int main(){
    char character = '2';
    int a = 2;
    int sum = character + a;
    printf("Sum of character '2' and integer 2 is: %d\n", sum);
    // Here, the character '2' is converted to its ASCII value 50 before

    //while adding integers and double values, the integer is converted to double 

    //explicit type conversion
    double num1 = 5.5;
    int num2 = (int)num1; // num2 will be 5
    printf("Explicit type conversion: double 5.5 to int is %d\n", num2);
}