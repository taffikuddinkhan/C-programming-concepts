#include<stdio.h>
#include<math.h>

void isarmstrong();
int main(){
    
    isarmstrong();

    return 0;
}

void isarmstrong(){
    int num;
    int arm = 0;
    int last;
    printf("Enter the number : ");
    scanf("%d",&num);

    int val = num;
    while(num > 0){
        last = num % 10;
        arm += last*last*last;
        num = num / 10;
    }

    arm == val ? printf("armstrong num !") : printf("Not armstrong !");

}