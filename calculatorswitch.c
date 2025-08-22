#include<stdio.h>
int main()
{
  float num1,num2,result;
  char op;
  printf("Enter the operator-> ");
  scanf("%c",&op);
  printf("Enter the first number-> ");
  scanf("%f",&num1);
  printf("Enter the second number -> ");
  scanf("%f",&num2);
  switch(op){
    case '+' :
  printf("%f",num1+num2);
    break;
    case '-' :
  printf("%f",num1-num2);
    break;
    case '*' :
  printf("%f",num1*num2);
    break;
    case '/' :
  printf("%f",num1/num2); 
    break;
  default :
    printf("Invalid operator");
  }
  return 0;
}