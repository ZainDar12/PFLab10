#include <stdio.h>
#include <string.h>
int main() {
    int n, sum = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    char names[50][50];
    int marks[50];
    for (int i=0; i<n; i++) {
        printf("Name: "); scanf(" %[^\n]", names[i]);
        printf("Marks: "); scanf("%d", &marks[i]);
        sum += marks[i];  
    }
    int max = marks[0], idx = 0;
    for (int i=1; i<n; i++)
        if (marks[i] > max) { max = marks[i]; idx = i; }
    printf("Topper: %s with %d\n", names[idx], marks[idx]);
    printf("Class Average: %.2f\n", sum/(float)n);  
    return 0;
}
