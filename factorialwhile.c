#include<stdio.h>
void fact();
int main(){

    fact();
    return 0;
}
void fact(){
    int num;
    printf("Enter the numberr : ");
    scanf("%d",&num);

    int iteration = 1;
    int fact =1;

    while(iteration <= num){

        fact = fact * iteration;
        iteration ++;
    }

    printf("%d",fact);
}