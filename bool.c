#include <stdio.h>
#include <stdbool.h>

int main(){
    int age;
    bool result;
    printf("type your age: ");
    if(scanf("%d", &age) != 1 || age < 0){
        printf("you fucking dumbass nigga type your fucking age");
    }
    else
    {
        result = (age >= 18);

        if(result == true){
            printf("true");
        }
        else{
            printf("false");
        }
    }
    
    return 0;
}