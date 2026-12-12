#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<unistd.h>

void password_reset()
{
	int ph_no;
	printf("Enter your phone number : ");
	scanf("%d",&ph_no);
	srand (time(0));
	int attempt =0;
	while(1)
	{
		int OTP = 1000+rand()% 9000;
		printf("\nOTP is sent to your phone number!\n");
		printf("%d\n",OTP);
		int user_OTP;
		printf("Enter your OTP : ");
		scanf("%d",&user_OTP);
		if(OTP == user_OTP)
		{
			printf("Your OTP is correct\nEnter the new password : ");
			int password;
			scanf("OTP is %d",&password);
			printf("Password reset successfully!");
			return;
		}
		else
		{
			printf("Wromg OTP\n");

			attempt ++;
			

			if (attempt == 3)
			{
			    sleep(5);
				printf("\nPhone unlocked! Try again.\n");

				attempt = 0;


			}
			printf("\nRemaining %d attempt left",3-attempt);
		}
	}
}

void main()
{
    int default_password = 1234;
    int user_password;
    for(int i=0;i<3;i++)
    {
    printf("Enter the password :");
    scanf("%d",&user_password);
   
    if(default_password == user_password)
    {
        printf("Phone unlocked\n");
        break;
    }

    printf("Wrong password, Try again!\n");
    }
    printf("Reset password\n");
    password_reset();

    
    

}