/*
this program takes age and height input from user 
it stores it in age and height variables
and print the value using ptintf()
*/


#include <stdio.h>
//declaring main loop
int main() {

    int age;
    double height;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height(in meter): ");
    scanf("%lf", &height);
    
    printf("Age = %d", age);
    printf("Your height: %.2lf", height);
    return 0;
}