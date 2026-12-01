#include <stdio.h>

int main(){
    int given_number, Prime=1;
    scanf("%d", &given_number);
    if(given_number <= 1){
        Prime = 0;
    }else{
        int i = 0;
        for(i=2; i<given_number; i++){
            if(given_number % i ==0){
                Prime = 0;
                break;
            }
        }
    }
    if(Prime){
        printf("The number is prime");
    }else{
        printf("The number is not prime");
    }
}