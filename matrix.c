#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j;
    
    printf("Enter the number of rows: ");
    scanf("%d",&i);
    printf("Enter the number of columns: ");
    scanf("%d",&j);
    if(i<=0 || j<=0)
    {printf("Invalid matrix size\n");
    return 0;
    }
    int array[i][j];
    printf("Enter the data of the element: ");
    for(int r=0;r<i;r++)
    {
        for(int c=0;c<j;c++)
        {
            scanf("%d",&array[r][c]);
        }
    }
    printf("the matrix is :\n");

    for(int r=0;r<i;r++)
    {
        for(int c=0;c<j;c++)
        {
            printf("%d ",array[r][c]);
        }
        printf("\n");
    }
    return 0;
}
