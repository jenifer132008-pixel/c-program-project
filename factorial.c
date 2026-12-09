#include<stdio.h>
int main()
{
    int n,res=1;
    printf("Enetr the number :");
    scanf("%d",&n);
    for(int i=1;i<=5;i++)
    {
        res=res*i;
    }
    printf("Factorial of %d is %d",n,res);
    return 0;
}
