#include <stdio.h>

void Sayword(char word){
    printf("Your favourit word is: %c", word);
}

void SayAge(int age){
    printf("\nyour age is: %d", age);
}

int main(){
    Sayword('A');
    SayAge(14);
}