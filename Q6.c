#include <stdio.h>
#include <string.h>
int main() {
    char names[5][30];
    int marks[5], sum=0, max=0, idx=0;
    for (int i=0; i<5; i++) {
        printf("Student %d Name: ", i+1);
        scanf(" %[^\n]", names[i]);
        printf("Marks: ");
        scanf("%d", &marks[i]);
        sum += marks[i];
        if (marks[i]>max) { max=marks[i]; idx=i; }
    }
    printf("\nName\tMarks\n-----------------\n");
    for (int i=0; i<5; i++) printf("%s\t%d\n", names[i], marks[i]);
    printf("Top Student: %s (%d)\n", names[idx], marks[idx]);
    printf("Class Avg: %.2f\n", sum/5.0);
    return 0;
}
