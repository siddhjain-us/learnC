#include <stdio.h>
#include <stdbool.h> 
int main(){
    bool var1 = true;
    printf("%d\n", (char)var1);
    bool var2 = false;
    printf("%d\n", (char)var2);

    //true is stored as 1 and false is stored as 0 internally
    //boolean values have the same format specifier as integers

    /*
    same comparison operators as java
    ==  equal to
    !=  not equal to
    >   greater than
    <   less than
    >=  greater than or equal to
    <=  less than or equal to
    */

    bool value = (12 > 9);
    printf("Is 12 greater than 9? : %d\n", value);

    /*
    logical operators in C are also same as java
    &&  logical AND
    ||  logical OR
    !   logical NOT
    */

    bool val1 = (5 > 3) && (8 > 5); //true && true = true
    printf("Is 5 > 3 AND 8 > 5? : %d\n", val1);
    bool val2 = (5 > 3) || (8 < 5); //true || false = true
    printf("Is 5 > 3 OR 8 < 5? : %d\n", val2);
    bool val3 = !(5 > 3); // NOT true = false
    printf("NOT (5 > 3) : %d\n", val3); 

    return 0;
}