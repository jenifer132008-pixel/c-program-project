#include<stdio.h>
#include <stdbool.h>
bool isdivisible(int n)
{
    if(n%7==0)
       return 1;
    else
       return 0;
}
void main()
{
    int n;
    printf("%d\n",isdivisible(47));
    printf("%d\n",isdivisible(23));
}