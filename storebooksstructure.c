
#include <stdio.h>
struct Book
{
    int id;
    char title[50];
    float price;
};
int main()
{
    struct Book b[5];
    float limit;
    int i, found = 0;

    printf("Enter details of 5 books:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Book %d\n", i + 1);

        printf("Enter Book ID: ");
        scanf("%d", &b[i].id);

        printf("Enter Book Title: ");
        scanf(" %49[^\n]", b[i].title);

        printf("Enter Book Price: ");
        scanf("%f", &b[i].price);
    }
    printf("\nEnter the minimum price: ");
    scanf("%f", &limit);

    printf("\nBooks above %.2f are:\n", limit);

    for (i = 0; i < 5; i++)
    {
        if (b[i].price > limit)
        {
            printf("\nBook ID: %d", b[i].id);
            printf("\nBook Title: %s", b[i].title);
            printf("\nBook Price: %.2f\n", b[i].price);

            found = 1;
        }
    }

    if (found == 0)
    {
        printf("No books found above this price.");
    }

    return 0;
}
