#include <stdio.h>

int main(){
    char input[60];
    printf("Enter a word: ");
    scanf("%59s", input);
    printf("Your word is: %s", input);

    return 0;
}