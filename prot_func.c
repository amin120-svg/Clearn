#include <stdio.h>

//int sum(int a, int b);
int calculate(int x, int y);
int main(){
    int x, y;
    printf("Enter 2 numbers: ");
    scanf("%d %d", &x, &y);
    int result = calculate(x, y);
    printf("your answer is: %d", result);

    //int result = sum(20, 30);
    //printf("%d", result);
    return 0;
}
int calculate(int x, int y){
    return x *y;
}
/*int sum(int a, int b){
    return a + b;
}*/