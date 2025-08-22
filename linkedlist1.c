#include<stdio.h>
#include<stdlib.h>
struct Node
{
 int data;
 struct Node *next;
};


void insert(struct Node **head, int data)
{
 struct Node *newNode = (struct Node *) malloc (sizeof (struct Node));

 newNode->data = data;
 newNode->next = *head;
 *head = newNode;
}




void delete(struct Node **head)
{
 struct Node *temp = *head;
 if (*head == NULL)
 {
 printf ("Linked List Empty, nothing to delete");
 return;
 }
 *head = (*head)->next;
 printf ("\n%d deleted\n\n", temp->data);
 free (temp);
}




void display (struct Node *node)
{
 printf ("Linked List : \n");
 while (node != NULL)
 {
 printf ("%d ", node->data);
 node = node->next;
 }
 printf ("\n\n");
}



int main()
{
     int n;
    struct Node *head = NULL;
     printf("enter 5 numbers to insert:  \n");
    for(int i=0;i<5;i++)
    {
       
        scanf("%d", &n);
        insert(&head,n);
    }



 display (head);
 delete (&head);
 display (head);
 return 0;
}