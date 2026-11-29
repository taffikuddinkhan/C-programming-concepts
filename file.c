
#include <stdio.h>

struct Student
{
    int id;
    char name[50];
    float marks;
};

int main()
{
    struct Student s;
    FILE *fp;
    int choice;

    do
    {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
        printf("1. Add Student Record\n");
        printf("2. Display Student Records\n");
        printf("3. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                fp = fopen("student.txt", "a");

                if (fp == NULL)
                {
                    printf("File opening failed!\n");
                    break;
                }

                printf("Enter Student ID: ");
                scanf("%d", &s.id);

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", s.name);

                printf("Enter Student Marks: ");
                scanf("%f", &s.marks);

                fprintf(fp, "%d|%s|%.2f\n",
                        s.id, s.name, s.marks);

                fclose(fp);

                printf("\nRecord added successfully!\n");
                break;

            case 2:

                fp = fopen("student.txt", "r");

                if (fp == NULL)
                {
                    printf("No records found!\n");
                    break;
                }

                printf("\n===== STUDENT RECORDS =====\n");

                while (fscanf(fp, "%d|%49[^|]|%f",
                              &s.id, s.name, &s.marks) == 3)
                {
                    printf("\nStudent ID: %d", s.id);
                    printf("\nStudent Name: %s", s.name);
                    printf("\nStudent Marks: %.2f\n", s.marks);
                }

                fclose(fp);
                break;

            case 3:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 3);

    return 0;
}
