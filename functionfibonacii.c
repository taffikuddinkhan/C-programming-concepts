#include<stdio.h>
void fibonacii();
int main()
{

    fibonacii();

    return 0;
}

void fibonacii(){
    int num;
    int a = 0;
    int b = 1;
    int c;

    printf("Enter the number of terms : ");
    scanf("%d",&num);

    for(int i = 0 ; i<num ; i++){

        printf("%d \t",a);

        c = a+b;
        a=b;
        b=c;
    }


}