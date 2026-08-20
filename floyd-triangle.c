#include <stdio.h>

int main()
{
    int j = 11;

    for (int i = 1; i <= 4; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            printf("%d ", j);
            j++;
        }
        printf("\n");
    }
    return 0;
}