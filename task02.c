#include<stdio.h>
#include<string.h>
int main()
{
 char email[20];
 char domain[20];
 int index=0;
 printf("Enter email:");
 gets(email);
 for(int i=0;i<=strlen(email);i++)
 {
    if(email[i]=='@')
    {
        index=i;
    }
 }
 if(index==0)
 {
    printf("\nInvalid email");
    return 0;
 }
 else
 {
    int j=0;
    for(int i=index+1;email[i]!='\0';i++)
    {
        domain[j]=email[i];
        j++;
    }
    domain[j]='\0';
    printf("\nDomain:%s",domain);

 }
   return 0;

}