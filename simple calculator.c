#include<stdio.h>
int main()
{
    int n1,n2,choice,res1,res2,res3,res4,res5;
    printf("Enter the 2 numbers : ");
    scanf("%d %d",&n1,&n2);
    printf("Enter 1 for addition, 2 for subtraction, 3 for multiplication, 4 for division, 5 for simple intrest : ");
    scanf("%d",&choice);
    if (choice==1)
    {
        res1 = n1+n2;
        printf("addition of two number = %d",res1);
    }
    else if(choice==2)
    {
        res2=n1-n2;
        printf("subtraction of two number = %d", res2);
    }
     else if(choice==3)
    {
        res3=n1*n2;
        printf("multiplication of two number = %d", res3);
    }
     else if(choice==4)
    {
        res4=n1/n2;
        printf("division of two number = %d", res4);
    }
     else if(choice==5)
    {
        int income,rate,Time;
        printf("Enter income,rate(in percentage),Time(in years):");
        scanf("%d %d %d",&income, &rate, &Time);
        res5 = (income*rate*Time)/100;
        printf("simple intrest = %d", res5);
    }
    else
    {
        printf("Invalid choice");
    }
    return 0;
}