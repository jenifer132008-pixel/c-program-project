#include<stdio.h>
#include<string.h>

void main()
{
    char s1[100];
    printf("Enter the string : ");
    fgets(s1,100,stdin);
    int len=strlen(s1);
    s1[len-1] = '\0';
    len= strlen(s1);
    for(int i=0 ; i<len ; i++)
    {
        int ascii=(int)s1[i];
        if(ascii<=90 && ascii>=65)
        {
            int lower=ascii+32;
            printf("%c",lower);
        }
        else
        {
            int upper=ascii-32;
            printf("%c",upper);
        }
        
    }
}