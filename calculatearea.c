#include<stdio.h>
void area();
int main(){

area();

return 0;
}
void area(){
    int choice;
    float radius,length,breadth,base,height;

    printf("1. Calculate area of Circle \n2. Calculate area of Rectangle \n3. Calculate area of a Triangle \n Enter your Choice :-");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1 :
            printf("Enter radius :- ");
            scanf("%f",&radius);
            printf("Area :  %.2f",22.0/7.0*radius*radius);
            break;

        case 2 : 
            printf("Enter length & breadth accordingly :- ");
            scanf("%f %f",&length , &breadth);
            printf("Area :  %.2f",length*breadth);
            break; 
        
        case 3 :
            printf("Enter base and length accordingly :- ");
            scanf("%f %f",&base ,&height);
            printf("Area :  %.2f",0.5*base*height);
            break;    

        default:
            printf("Enter a valid choice ! ");
    }

}   