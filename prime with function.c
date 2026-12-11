#include<stdio.h>
#include <stdbool.h>
bool prime (int n)
{
    bool flag = 1;
    for (int i=2;i<n;i++)
    {
    if(n%i==0)
       flag = 0;
    }
    return flag;
  
}
void main()
{
    int n;
    printf("%d\n",prime(9));
}
   