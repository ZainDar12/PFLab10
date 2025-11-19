#include <stdio.h>
#include <ctype.h>
void encrypt(char *str) {
    for (int i = 0; str[i]; i++) {
        if (isalpha(str[i])) {
            char base = isupper(str[i]) ? 'A' : 'a';
            str[i] = base + (str[i] - base + 3) % 26;
        }
    }
}
void decrypt(char *str) {
    for (int i = 0; str[i]; i++) {
        if (isalpha(str[i])) {
            char base = isupper(str[i]) ? 'A' : 'a';
            str[i] = base + ( (str[i] - base - 3 + 26) % 26 );
        }
    }
}
int main() {
    char text[100], copy[100];
    printf("Enter message: ");
    gets(text);
    strcpy(copy, text);
    encrypt(copy);
    printf("Encrypted: %s\n", copy);
    decrypt(copy);
    printf("Decrypted: %s\n", copy);
    return 0;
}
