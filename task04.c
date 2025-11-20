#include<stdio.h>
#include<string.h>
int main()
{
    char orginal[50],enc[50],dec[50];
    int choice;
    printf("Enter message:");
    gets(orginal);
    for(int i=0;i<=strlen(orginal);i++)
    {
        enc[i]=orginal[i]+3;
    }
    strcpy(dec,orginal);
    printf("\nEncrypted message: %s",enc);
    printf("\nDecrypted message: %s",dec);

    return 0;
}