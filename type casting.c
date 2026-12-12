#include<stdio.h>
void main()
{
    char ch;
    printf("Enter the character :");
    scanf("%c",&ch);
    int ascii = (int)ch;
    if(ascii<=90 && ascii>=65)
    {
        int lower = ascii + 32;
        ch=(char)lower;
        printf("%c", ch);
    }
    else if(ascii<=122 && ascii>=97)
    {
        int upper = ascii - 32;
        ch=(char)upper;
        printf("%c", ch);
    }
    else
    {
        printf("Invalid character");
    }
}