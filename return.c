#include <stdio.h>
int calculate(int x, int y){
    return x * y;
}

/*int sum(int a, int b){
    return a + b;
}*/

int main(){
    int x, y;
    printf("Insert 2 numbers: ");
    scanf("%d %d", &x, &y);
    int answer = calculate(x, y);
    printf("answer is: %d", answer);
    /*int result = sum(10 , 20);*/    
    /*printf("Result is %d", result);*/
    
    return 0;
}