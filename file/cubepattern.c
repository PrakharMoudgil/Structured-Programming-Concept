#include <stdio.h>
int main()
{
    printf("Name :- Prakhar Moudgil\nRoll Number :- 2610990472\n");    int i, j, rows;
    rows=6;
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows; j++)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}