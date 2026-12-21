#include<stdio.h>

void decimaltobinary(int val){

    int res;

    if(val == 0) return;

    decimaltobinary(val/2);
    printf("%d",val%2);
}

int main(){

    int num,res;
    printf("Enter the number : ");
    scanf("%d",&num);

    decimaltobinary(num);

}