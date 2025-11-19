#include <stdio.h>
#include <ctype.h>
#include <string.h>
int isStrong(char *pass) {
    int hasUpper=0, hasDigit=0, hasSpecial=0, len=strlen(pass);
    char specials[] = "!@#$%";
    if (len < 8) return 0;
    for (int i=0; pass[i]; i++) {
        if (isupper(pass[i])) hasUpper=1;
        if (isdigit(pass[i])) hasDigit=1;
        if (strchr(specials, pass[i])) hasSpecial=1;
    }
    return hasUpper && hasDigit && hasSpecial;
}
int main() {
    char pass[100];
    printf("Enter password: ");
    gets(pass);
    if (isStrong(pass)) printf("Password is strong!\n");
    else printf("Password is weak!\n");
    return 0;
}
