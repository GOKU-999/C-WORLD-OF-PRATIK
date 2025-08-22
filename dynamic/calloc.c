#include <stdio.h>
#include<stdlib.h>

int main() {
    int n;
    printf("ENTER THE  NUMBER OF ELEMENTS - ");
    scanf("%d",&n);
    int *ptr;
    ptr = (int*)calloc(n,sizeof(int));
    for(int i=0;i<n;i++)
    {
        printf("Enter the element of %d - ",i);
        scanf("%d",&ptr[i]);
    }
     for(int i=0;i<n;i++)
    {
        printf("The element of %d is - | %d |\n",i,ptr[i]);

    }
    return 0;
}