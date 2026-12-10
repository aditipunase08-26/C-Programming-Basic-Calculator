/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    float num1,num2;
    printf("Enter first number : ");
    scanf("%f",&num1);
    printf("Enter second number : ");
    scanf("%f",&num2);
    
    int choice=0;
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division ");
    printf("\nEnter your choice : ");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1 :
        {
            float Sum = num1 + num2 ;
            printf("%f is the sum of the numbers %f and %f",Sum,num1,num2);
            break ;
        }
        
        case 2 : 
        {
            float Difference = num1 - num2 ;
            printf("%f is the difference of the numbers %f and %f",Difference,num1,num2);
            break ;
        }
        
        case 3 : 
        {
            float Product = num1 * num2 ;
            printf("%f is the difference of the numbers %f and %f",Product,num1,num2);
            break ;
        }
        
        case 4 : 
       {
            float Quotient = num1 / num2 ;
            printf("%f is the remainder of the numbers %f and %f\n",Quotient,num1,num2);
            break ;
       }
        default : 
        printf("invalid choice");
       }
        
        return 0;
}