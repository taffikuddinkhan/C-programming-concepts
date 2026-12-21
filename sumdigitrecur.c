#include <stdio.h>

int sumdigit(int num){

    int val = num;
    int res = 0;

    if(num == 0){
        return 0;
    }

    res = (num % 10) + sumdigit(num/10);


    return res;
}

int main(){
    int num;
    int res = 0;
    printf("Enter the value :- ");
    scanf("%d",&num);


    res = sumdigit(num);
    printf("the sum is %d",res);

}