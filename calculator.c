#include <stdio.h>

int main(){
//variables
    double number1, number2;
    char operator;
//variables

    printf("Enter your first number: ");
    scanf("%lf", &number1);

    printf("Enter your second number: ");
    scanf("%lf", &number2);

    printf("Enter your operator(+, -, *, /): ");
    scanf(" %c", &operator);
 
    switch(operator){
        case '+':
            printf("Result: %.2lf", number1 + number2);
            break;
        case '-':
            printf("Result: %.2lf", number1 - number2);
            break;
        case '*':
            printf("Result: %.2lf", number1 * number2);
            break;
        case '/':
            if (number2 != 0){
            printf("Result: %.2lf", number1 / number2);
            }
            else {
                printf("cannot division by 0");
            }
            break;
            
        default:
            printf("invalid operation");
        
    }
    return 0;
}