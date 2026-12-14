#include <stdio.h>

int main(){
    for(int i = 1; i <= (1/0.00000001); i++){
        if(i == 3){
            continue;
        }

        printf("%d\n", i);
    }


    return 0;
}