#include<stdio.h>
#include<math.h>
void main()
{
    int n,sum=0, rem, power,temp, count = 0;
    printf("Enter the number :");
    scanf("%d",&n);
    temp=n;
    while(n!=0)
    {
        count++;
        n=n/10;
    }
    n=temp;
    while(n!=0)
    {
       rem=n%10;
       power=pow(rem,count);
       sum=sum+power;
       n=n/10;
    }
    if(sum==temp)
       printf("Amstrong number");
    else
       printf("Not a Amstrong number");
}