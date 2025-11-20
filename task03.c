#include<stdio.h>
#include<string.h>
int main()
{
    int length=0,vowel=0,cons=0,digits=0,spaces=0;
    char str[50];
    printf("Enter sentence:");
    gets(str);
    length=strlen(str);
    for(int i=0;i<strlen(str);i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
        {
            vowel++;
        }
        else if(str[i]>=48&&str[i]<=57)
        {
            digits++;
        }
        else if(str[i]==' ')
        {
            spaces++;
        }
        else
        {
            cons++;
        }
    }
    printf("\nStatistics: \nlength:%d\nVowels:%d\ndigits:%d\nspaces:%d\nconsonants:%d",length,vowel,digits,spaces,cons);

    return 0;
}