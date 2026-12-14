#include <stdio.h>

int main(){
    int number;
    printf("Enter your number: ");
    scanf("%d", &number);

    switch (number){
        case 1:
            printf("One");
            break;
        case 2:
            printf("Two");
            break;
        case 3:
            printf("Three");
            break;
        case 4:
            printf("Three");
            break;
        default:
            printf("Unknown number");
            break;
    }

    return 0;
}