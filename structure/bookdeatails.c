#include<stdio.h>
#include<string.h>
struct book 
{
char name[60];
int price;
float ratting;
} b;

int main()
{

   strcpy (b.name , "PYTHON");
  b.price =100;
  b.ratting = 8.99;
  printf("name of book - %s\n",b.name);
  printf("price of book - %d\n",b.price);
  printf("retting of book - %f\n",b.ratting);

}