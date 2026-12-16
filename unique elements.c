#include<stdio.h>

void main()
{
    int arr[]={1,2,3,1,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0 ; i<size ; i++)
    {
        int flag=0;
        for(int j=0 ; j<size ; j++)
        {
            if(arr[i] == arr[j])
            {
                flag++;
            }
        }
        if(flag == 1)
        {
            printf("%d ",arr[i]);
        }
    }
}