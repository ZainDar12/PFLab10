#include <stdio.h>
#include <ctype.h>
int main() {
    char str[100];
    int vowels=0, consonants=0, digits=0, spaces=0;
    printf("Enter string: ");
    gets(str);
    for (int i=0; str[i]; i++) {
        char ch = tolower(str[i]);
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') vowels++;
        else if (isalpha(ch)) consonants++;
        else if (isdigit(ch)) digits++;
        else if (isspace(ch)) spaces++;
    }
    printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\nTotalCharacters: %d\n", vowels, consonants, digits, spaces, vowels+consonants+digits+spaces);
    return 0;
}