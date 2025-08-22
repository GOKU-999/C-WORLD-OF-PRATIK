#include <stdio.h>

int main() {
    int r, c;

    printf("Enter number of rows and columns:- \n");
    scanf("%d %d", &r, &c);

    int m1[r][c], m2[r][c], sum[r][c];

    printf("\nEnter Matrix 1:- \n");
    for (int i = 0; i < r; i++)
        {
        for (int j = 0; j < c; j++)
            {
            scanf("%d", &m1[i][j]);
        }
    }

    printf("\nEnter Matrix 2:- \n");
    for (int i = 0; i < r; i++) 
    {
        for (int j = 0; j < c; j++) 
        {
            scanf("%d", &m2[i][j]);
        }
    }

    for (int i = 0; i < r; i++)
        {
        for (int j = 0; j < c; j++)
            {
            sum[i][j] = m1[i][j] + m2[i][j];
        }
    }

    printf("\nSum of Matrices :-\n");
    for (int i = 0; i < r; i++)
        {
        for (int j = 0; j < c; j++) 
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");  
    }

    return 0;
}