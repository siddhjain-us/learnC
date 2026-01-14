#include <stdio.h>
int main(){
    int age = 1;
    printf("Enter your age: ");
    scanf("%d", &age);    
    printf("Your age is: %d\n", age);
    char character = 'A';
    printf("Enter a character: ");
    scanf(" %c", &character);
    printf("\nYour character is: %c\n", character);
    printf("Second input: Enter your age and a character separated by space: ");
    scanf("%d %c", &age, &character);
    printf("Your age is: %d and character is: %c\n", age, character);
    return 0;
}