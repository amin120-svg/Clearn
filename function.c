#include <stdio.h>

void character(){
    char favourite;
    int age;
    printf("write your favourite character: ");
    scanf("%c", &favourite);

    printf("write your age: ");
    scanf("%d", &age);

    printf("your favourite word is: %c", favourite);
    printf("\nyour age is: %d", age);
}

int main(){
    character();
  

    return 0;
}