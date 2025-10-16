#include <stdio.h>

int main()
{
    int numbers[5];
    int num = 0;
    for (int index = 0; index < 5; index++)
    {
        printf("\n");
        printf("input num ");
        scanf("%d", &numbers[index]);
    }

    num = numbers[4];
    for (int index = 3; index >= 0; index--)
    {
        numbers[index + 1] = numbers[index];
    }

    numbers[0] = num;

    for (int index = 0; index < 5; index++)
    {
        printf("%d ", numbers[index]);
    }
}