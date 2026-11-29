
#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, j, temp;

    // Taking string input
    printf("Enter a string: ");
    scanf("%99s", str);

    // Finding the length of the string
    while (str[i] != '\0')
    {
        i++;
    }

    // Setting the starting and ending positions
    j = i - 1;
    i = 0;

    // Reversing the string by swapping characters
    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    // Displaying the reversed string
    printf("Reversed string = %s", str);

    return 0;
}
