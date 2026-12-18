#include<stdio.h>

int main()
{

    // for(int i = 0 ; i<5 ; i++){
    //     for(int j = 0; j<i; j++){
    //         printf("*");
    //     }

    //     printf("\n");
    // }

    // char s[] = "Hello";
    // printf("%d %d", (int)strlen(s), (int)sizeof(s));
    // printf("\n");
    // printf("%s",s);
    // printf("\n");



    // for(int i = 0 ; s[i] != '\0' ; i++){
    //     printf("%c",s[i]);
    //     printf("\n");
    // }

    

char s[] = "Hello";

for (int i = 0; s[i] != '\0'; i++) {
    printf("%c\n", s[i]);
}


}
