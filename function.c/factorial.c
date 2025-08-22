#include <stdio.h>

int factorial(int a)
{ int result = 1;
for(int i = 1; i <= a; i++) {
    result = result * i;
}
return result; }

int main() {
    int n;

    printf("Enter the number :- ");
    scanf("%d", &n);

    int f = factorial(n);

    printf("factorial of %d is %d",n,f);

    return 0;
}




