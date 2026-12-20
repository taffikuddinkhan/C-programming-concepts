#include<stdio.h>
int main(){
    int a = 10;
    int b = 15;

    a = a+b;
    b=a-b;
    a=a-b;

    printf("%d and %d",a,b);



    return 0;
}