#include<stdio.h>
void main()
{
    int arr[]={1,4,5,7,10};
    int size = sizeof(arr)/sizeof(arr[0]);
    int find =3,flag=0;
    
    for(int i=0 ; i<size ; i++)
    {
        if(arr[i]==find)
        {
            flag =1;
        }
       
    }
    if(flag==1)
    {
        printf("Element found");
    }
    else
    {
        printf("Element not found");
    }
  
   
    
}