#include <stdio.h>

int main()
{
    int array[5];

    for(int i = 0; i < 5; i++)
    {
        printf("Enter number: ");
        scanf("%d", &array[i]);
    }

    printf("Array elements are:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}