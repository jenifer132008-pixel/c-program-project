#include<stdio.h>

void main()
{
    int n;
    printf("Enter the total student count : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter roll number to register : ");
    for(int i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    int target;
    printf("Enter the roll number to search :");
    scanf(" %d",&target);
    for (int i=0 ; i<n ; i++)
    {
        if(target == arr[i])
        {
            printf("Roll number already registered");
            return;
        }
    }
    printf("Roll number not registered\n");
    printf("Press 1 to register and 2 to exit : ");
    int choice;
    scanf("%d",&choice);
    if(choice == 1)
    {
       int size = sizeof(arr)/sizeof(arr[0]);
       if(size < n+10)
       {
           arr[n] = target;
           n++;
           printf("Roll number registered successfully!");
       }
       else
       {
           printf("slot not available, already booked!");
       }
    }
    else if(choice==2)
    {
        return;
    }
    else
    {
        printf("Invalid choice");
    }
    
}