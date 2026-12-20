#include<stdio.h>

void isperfect();
int main(){

    isperfect();

}

void isperfect(){
    int num;

    for(int num = 1 ; num <= 100 ; num++){

        int sum = 0;


        for(int i = 1 ; i<=num /2 ; i++){
            if(num%i == 0){
                sum += i;
            }
        }

        if(sum == num){
            printf("%d\t",num);
        }

    


    }

}