#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void display(struct Node *node)
{
    while (node != NULL)
    {
        printf("%d ", node->data);
        node = node->next;
    }
}
int main()
{
    int a;
    printf("Enter the first element: ");
    scanf("%d", &a);
    int b = a * a * a;
    int c = b * b * b;
    int d = c * c * c;
    int e = d * d * d;
    struct Node *first = (struct Node *)malloc(sizeof(struct Node));
    struct Node *second = (struct Node *)malloc(sizeof(struct Node));
    struct Node *third = (struct Node *)malloc(sizeof(struct Node));
    struct Node *forth = (struct Node *)malloc(sizeof(struct Node));
    struct Node *fifth = (struct Node *)malloc(sizeof(struct Node));

    first->data = a;
    first->next = second;

    second->data = b;
    second->next = third;

    third->data = c;
    third->next = forth;

    forth->data = d;
    forth->next = fifth;
 
    fifth->data = e;
    fifth->next = NULL;

    display(first);

    return 0;
}
