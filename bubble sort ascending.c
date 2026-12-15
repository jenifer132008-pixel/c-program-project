#include<stdio.h>

void main()
{
    int arr[] = {7,2,3,5,1},temp;
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0 ; i<size ; i++)
    {
        for(int j=i+1 ; j<size ; j++)
        {
            if(arr[i]>arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Ascending order\n");
    for(int i=0 ; i<size ; i++)
    {
        printf("%d ",arr[i]);
    }
}