#include<stdio.h>

int main(){


    FILE *fp , *fp1;
    char name[100];

    fp = fopen("data.txt","w");
    fprintf(fp,"tafikuddin khan");
    fclose(fp);
    fopen("data.txt","r");
    fgets(name, 100, fp);
    printf("name : %s",name);
    fclose(fp);


    fp1 = fscanf("data.txt","r");
    fopen("copy.txt","w");
    fprintf("copy.txt",fp1);
    

    
}