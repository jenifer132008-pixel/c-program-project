#include<stdio.h>
int main()
{
    int n1,n2;
    char choice;
    printf(" Enter the two numbers : ");
    scanf("%d %d",&n1, &n2);
    printf("Enter '+' for addition '-' for subtraction, '*'for multiplication, '/' for division : ");
    scanf(" %c",&choice);
    switch(choice)
    {
        case '+':
        printf("Addition = %d",n1+n2);
        break;
        case '-':
        printf("Subtraction = %d",n1-n2);
        break;
        case '*':
        printf("Multiplication = %d",n1*n2);
        break;
        case '/':
        printf("division = %d",n1/n2);
        break;
        default:
        printf("Invalid choice");
    }
    return 0;
}