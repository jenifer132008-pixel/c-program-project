#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n;
    bool flag=1;
    printf ("Enter the number:");
    scanf("%d",&n);
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
        printf("prime number");
    else
        printf("not a prime number");
    return 0;
}