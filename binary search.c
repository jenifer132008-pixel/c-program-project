#include<stdio.h>

void main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    int key,low,high,mid;
    printf("Enter the element to search : ");
    scanf("%d",&key);
    low=0; high=size-1;
    while(low<=high)
    {
        mid = (low+high)/2;
        if(arr[mid] == key)
        {
            printf("Element found at position %d ",mid);
            return ;
        }
        else if(arr[mid] < key)
        {
            low = mid+1;
        }
        else
        {
            high = mid-1;
        }
    }
    printf("Element not found");
}