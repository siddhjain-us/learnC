#include <stdio.h>
int main(){
    int age = 10;
    printf("Initial Age : %d\n", age);
    //Now we are changing the value of age
    age = 17;
    printf("Updated Age: %d\n", age);
    //Now we are assigning the value of this variable to another variable
    int newAge = age;
    printf("New Age: %d\n", newAge);

    int var1, var2 = 5;
    printf("var2: %d, var1: %d\n", var2, var1);
    //unitialized variables store random integer values
    //size of an integer variable is 4 bytes or 32 bits which means 2^32 different values

    return 0;

}