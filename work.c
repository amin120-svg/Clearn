#include <stdio.h>
void show(int numbers[], size_t length) {
    for (size_t i = 0; i < length; i++) {
        printf("Value %d: %d\n", i + 1, numbers[i]);
    }
}
void addition(int numbers[], size_t length) {
    int add = 0;
    for (size_t i = 0; i < length; i++) {
        add += numbers[i];
    }
    printf("Sum: %d\n", add);
}
void miangin(int numbers[], size_t length) {
    int sum = 0;
    for (size_t i = 0; i < length; i++) {
        sum += numbers[i];
    }
    double average = (double)sum / length;
    printf("Average: %.2lf\n", average);
    printf("sum: %d\n", sum);
}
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
    show(numbers, sizeof(numbers) / sizeof(numbers[0]));
    miangin(numbers, sizeof(numbers) / sizeof(numbers[0]));
    printf("Values in array: %zu\n", sizeof(numbers) / sizeof(numbers[0]));
    return 0;
}
