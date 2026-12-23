#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr=fopen("main.c","r");
    if(ptr == NULL)
    {
        printf("File not created");
        return;
    }
    char text[1000];
    while(fgets(text,sizeof(text),ptr)!=NULL)
    {
        printf("%s",text);
    }
    
}
