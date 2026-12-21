#include<stdio.h>

int ispalindrome(char str[]){

    char *start = str;
    char *end = str;
    
    while(*end != '\0'){
        end++;
    }

    if(end != start)
    {
        end--;
    }

    while(start < end ){

        if(*start != * end ){
            return 0;
        }

        start++;
        end--;
    }

    return 1;
    

}

int main(){

    char str[100];
    printf("Enter the string : ");
    scanf("%s",&str);

    ispalindrome(str) == 1 ? printf("palindrome") : printf("notpalindrme");

}