#include<stdio.h>
#include<time.h>
void main()
{
    int default_password = 113,user_password,count = 3;
    char hint[] = "It is a three digit number";
    int choice;
    while(1)
    {
       printf("Enter the password :");
       scanf("%d",&user_password);
       if(default_password==user_password)
        {
           printf("Correct password!\n");
           printf("Phone unlocked\n");
           return;
        }
       else
       {
           count--;
           if(count==0)
           {
               printf("wait for 5 seconds ");
               printf("Phone Locked\n");
                time_t start = time(NULL);

              while(time(NULL) - start < 5)
                {
                    // Waiting
                }
                 printf("do you want hint ?\n");
               printf("1.YES\n");
               printf("2.NO\n");
               printf("Enter your choice :");
               scanf("%d",&choice);
               if(choice==1)
                   printf("Hint : %s\n",hint);
             
              
            
              count = 3;
              
           }
           else{
               printf("Wrong Password only %d attempt left,Try Again\n",count);
           }
              
       }
        
      
        
     }
}