#include<stdio.h>
void checkrprime();
int main(){

    checkrpime();

    return 0;
}
void checkrpime(){
    int num;
    int count = 0;
    printf("ENTER THE NUMBER :- ");
    scanf("%d",&num);

    if(num < 0){
        printf("Enter positive value !");
        return;
    }
    else if(num == 2){
        printf("prime !");
        return;
    }

    for(int i = 2 ; i<num ; i++){
        if(num%i == 0){
            count++;
        }
    }

    count == 0 ? printf("prime !") : printf("not prime ");
}