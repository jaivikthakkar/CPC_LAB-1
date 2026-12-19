#include <stdio.h>
#include <string.h>

int main()
{

    char s[2000];
    int count=0,flag=1;
    printf("enter your string :");
    gets(s);
    for (int i = 0;s[i]!='\0'; i++)
    {
        count++;
    }
    count--;
    for (int i = 0; i<= count; i++)
    {
        if (s[i]!=s[count])
        {
           flag=0;
           break;
        }
        count--;
    }
    if (flag==0)
    {
        printf("string is  not palidrom");
    }
    else
    {
        printf("string is  palidrom");
    }
    return 0;
}
