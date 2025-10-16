#include <stdio.h>

int main()
{
    int array[10];
    int finding_number;
    int times = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("\n input num ");
        scanf("%d", array[i]);
    }

    printf("\n what number do you want to find ");
    scanf("%d", &finding_number);

    for (int i = 0; i < 10; i++)
    {
        if (finding_number = array[i])
        {
            times++;
        }
    }

    printf("the count of %d is %d ", finding_number, times);

    return 0;
}