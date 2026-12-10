#include<stdio.h>
#include<conio.h>
void main()
{
    int num1,num2;
    char op;
    printf("Enter num1:");
    scanf("%d",&num1);
    printf("Enter num2:");
    scanf("%d",&num2);
    printf("enter operator:");
    scanf("\n %c",&op);
    if(op=='+')
     {
        printf("sum: %d",num1+num2);
     }
    else if(op=='-')
     {
        printf("diff: %d",num1-num2);
     } 
     else if(op=='*')
     {
        printf("product: %d",num1*num2);
     }
     else if (op=='/')
     {
         if(num2!=0)
        {
            printf("quotient: %d",num1/num2);
        }
        else
        {
            printf("Error: Division by zero is not allowed.");
        }
     }
     else{
        printf("Invalid Operator");
     }
}
