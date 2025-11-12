#include <stdio.h>

int cube(int *num)
{
    return (*num) * (*num) * (*num);
}

int main()
{
    int size, i, j;

    printf("Enter array size: ");
    scanf("%d", &size);

    int a[size][size];

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Cubes of all elements is: \n");

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("%d ", cube(&a[i][j]));
        }

        printf("\n");
    }

    return 0;
}
