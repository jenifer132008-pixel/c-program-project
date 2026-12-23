#include <stdio.h>
#include<string.h>

int main()
{
    char s1[100];
    printf("Enter the string : ");
    fgets(s1,100,stdin);
    int len=strlen(s1);
    s1[len-1] = '\0';
    len= strlen(s1);
    
    char s2[100];
    printf("Enter the string : ");
    fgets(s2,100,stdin);
    int len1=strlen(s2);
    s2[len1-1] = '\0';
    len1= strlen(s2);
    
    int count=0;
    
    for(int i=0 ; i<len ; i++)
    {
        for(int j=0 ; j<len1 ; j++)
        {
            if(s1[i]==s2[j])
            {
                count++;
                break;
            }
        }
    }
    if(count == len)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}