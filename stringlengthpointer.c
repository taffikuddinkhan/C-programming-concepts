#include<stdio.h>
#include<stdlib.h>


int main(){
    char str [100];
    char *ptr;
    int length = 0;

    printf("Enter the string : ");
    scanf("%s",str);

    ptr = str;

    while(*ptr != '\0'){
        ptr++;
        length++;

    }

    printf("The length is %d",length);

}