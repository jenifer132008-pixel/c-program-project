#include<stdio.h>
void main()
{
    int arr[]={14,15,2,18,9,25,8};
    int size = sizeof(arr)/sizeof(arr[0]);
    int even=0 , odd=0;
    
    for(int i=0 ; i<size ; i++)
    {
        if(arr[i]==0)
        {
             even++;
        }
        else
        {
            odd++;
        }
    }
    if(odd == even)
    {
        printf("Balance");
    }
    else
    {
        printf("Not balance");
    }
    
}