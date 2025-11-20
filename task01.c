#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int upper = 0, digit = 0, special = 0;

    printf("Enter password: ");
    scanf("%s", password);

    if(strlen(password) < 8){
        printf("Invalid password\n");
        return 0;
    }

    for(int i = 0; password[i] != '\0'; i++){
        if(password[i] >= 'A' && password[i] <= 'Z')
            upper = 1;
        else if(password[i] >= '0' && password[i] <= '9')
            digit = 1;
        else if(password[i]=='!' || password[i]=='@' || password[i]=='#' || 
                password[i]=='$' || password[i]=='%')
            special = 1;
    }

    if(upper && digit && special)
        printf("Strong Password\n");
    else
        printf("Weak Password\n");

    return 0;
}
