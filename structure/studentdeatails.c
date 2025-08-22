#include<stdio.h>
#include<string.h>
struct student
{
    char name[99];
    int rollno;
    float marks;
} a;

int main() {
    printf("ENTER YOUR DATA BELOW \n");
    printf("ENTER YOUR NAME - ");
    scanf("%s", a.name);
    printf("ENTER YOUR ROLL NO - ");
    scanf("%d", &a.rollno);
    printf("ENTER YOUR MARKS - ");
    scanf("%f", &a.marks);
   printf("\n AS YOUR GIVEN DATA \n");
    printf("\n");
    printf("YOUR NAME - %s\n", a.name);
    printf("YOUR ROLL - %d\n", a.rollno);
    printf("YOUR MARKS - %f\n", a.marks);

    return 0;
}