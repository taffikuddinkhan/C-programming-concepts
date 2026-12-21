#include<stdio.h>

void swapaddress(int a , int b){

    int c = a;
    a = b;
    b = c;

}

void swapreference(int *a , int *b){

    int c = *a;
    *a = *b;
    *b = c;


}

int main(){
    int num1 , num2;
    printf("Enter 2 numbers : ");
    scanf("%d %d",&num1,&num2);


    swapaddress(num1,num2);
    printf("after calling pass by address the value of a is %d and value of b is %d \n" , num1 , num2);
    swapreference(&num1,&num2);
    printf("after calling pass by address the value of a is %d and value of b is %d " , num1 , num2);




}