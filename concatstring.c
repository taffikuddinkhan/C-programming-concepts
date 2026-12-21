#include<stdio.h>

void concatenatestr(char str1[],char str2[]){
    char *ptr;
    int index = 0;
    char concat[100];


    ptr = str1;
    while(*ptr != '\0'){

        concat[index] = *ptr;
        ptr++;
        index++;

    }

    ptr = str2;
        while(*ptr != '\0'){

        concat[index] = *ptr;
        ptr++;
        index++;

    }

    concat[index] = '\0';

    printf("%s",concat);




}

int main(){
    char str1[100];
    char str2[100];

    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    concatenatestr(str1, str2);

    return 0;
}