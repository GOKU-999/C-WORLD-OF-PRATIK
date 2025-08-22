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
    printf("The elements are -\n");
     for(int i=0;i<n;i++)
    {
        printf(" | %d | ",ptr[i]);

    }



    printf("\nENTER THE NEW NUMBER OF ELEMENTS - ");
    scanf("%d",&n);

    ptr = (int*)realloc(ptr,n*sizeof(int));
    for(int i=0;i<n;i++)
    {
        printf("Enter the element of %d - ",i);
        scanf("%d",&ptr[i]);
    }
        printf("The new elements are -\n");
     for(int i=0;i<n;i++)
    {
         printf(" | %d | ",ptr[i]);
    }
    free(ptr);
    return 0;
}