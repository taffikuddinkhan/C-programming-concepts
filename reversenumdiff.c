#include <stdio.h>
int main(){
    int num;
    printf("Enter the number :- ");
    scanf("%d", &num);

    if(num < 0){
        return;
    }

    reverse(num);


    return 0;

}

void reverse(int num){
    int val = num;
    int reverse = 0;
    while(num > 0){
        int lastdigit = num % 10;
        reverse = reverse * 10 + lastdigit;
        num = num/10;
    }

    int differnce = reverse - val;
    if(differnce < 0){
        printf("The difference between %d and %d is %d ",reverse,val,differnce*-1);
    }
    else{
        printf("The difference between %d and %d is %d ",reverse,val,differnce);
    }


}