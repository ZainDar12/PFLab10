#include <stdio.h>
#include <string.h>
int main() {
    char email[100];
    printf("Enter email: ");
    gets(email);
    char *domain = strchr(email, '@');
    if (domain) printf("Domain: %s\n", domain+1);
    else printf("Invalid email!\n");
    return 0;
}
