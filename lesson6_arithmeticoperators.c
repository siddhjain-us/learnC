#include <stdio.h>
int main(){
    int num1, num2;
    printf("Enter two numbers separated by a space: ");
    scanf("%d %d", &num1, &num2);
    printf("Addition: %d + %d = %d\n", num1, num2, num1+num2);
    printf("Subtraction: %d + %d = %d\n", num1, num2, num1-num2);
    double num3 = num1;
    double num4 = num2;
    //Using the divison and multiplication operators
    printf("Multiplication: %d * %d = %d\n", num1, num2, num1*num2);
    printf("Division: %.2lf / %.2lf = %.2lf\n", num3, num4, num3/num4);
    printf("Modulus: %d %% %d = %d\n", num1, num2, num1%num2);

    printf("Incrementing num1 : %d", num1++);
    printf("\nNum1 : %d\n", num1);
    //This increments num1 after using it in the previous statement

    printf("Incrementing num1: %d", ++num1);
    //This increments num1 in this statement itself

    printf("Decrementing num1 : %d", num1--);
    printf("\nNum1 : %d\n", num1);
    //This decrements num1 after using it in the previous statement

    printf("Decrementing num1: %d", --num1);
    //This decrements num1 in this statement itself
    

    return 0;

}
