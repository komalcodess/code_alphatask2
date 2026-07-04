#include <stdio.h>
#include <stdlib.h>

int main()
{
    int k,l;
    printf("Enter th number of rows: ");
    scanf("%d",&k);
    printf("Enter the number of columns: ");
    scanf("%d",&l);
    int arr[k][l];
    pritnf("Enter the numbers of first matrix:");
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<l;j++)
        {
            scanf("%d",arr[i][j]);
        }
    }
    int brr[k][l];
    pritnf("Enter the numbers of second matrix:");
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<l;j++)
        {
            scanf("%d",brr[i][j]);
        }
    }

    printf("The resultant matrix is: ");
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<k;j++)
        {
            printf("%d",arr[i][j]+brr[i][j]);
        }
    }
}
