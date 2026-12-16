#include <stdio.h>

int main(){
    int numbers[10];
    for (int i = 0; i < 10; i++){
        printf("insert numbers %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
    printf("\nYour numbers Are:\n");
    for (int i = 0; i < 10; i++){
        printf("%d\n", numbers[i]);
    }
    int max = numbers[0];
    int min = numbers[0];
    for (int i = 1; i < 10; i++) {
        if (numbers[i] > max){
            max = numbers[i];
        }
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);
    return 0;
}