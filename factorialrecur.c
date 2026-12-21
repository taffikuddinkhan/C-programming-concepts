#include<stdio.h>

int calculatefact(int num){

    int result;
    if(num==0){
        return 1;
    }
    else{
        result = num*calculatefact(num-1);
    }

    return result;


}

int main(){
    int num;
    printf("Enter the number : ");
    scanf("%d",&num);

    int res = calculatefact(num);
    printf("%d",res);
}