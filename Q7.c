#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 4
#define MAX_COURSES 5
int main() {
    char names[MAX_STUDENTS][20] = { "Alice", "Bob", "Charlie", "Diana" };
    char courses[MAX_STUDENTS][MAX_COURSES][20] = {
        {"Math", "English", "Physics"},
        {"Physics", "CS"},
        {"CS", "Math", "Chem", "Bio"},
        {"English", "Math", "History", "Physics"}
    };
    int count[MAX_STUDENTS] = {3, 2, 4, 4};
    int i, j;
    printf("Student Course List:\n");
    for (i = 0; i < MAX_STUDENTS; i++) {
        printf("%s: ", names[i]);
        for (j = 0; j < count[i]; j++)
            printf("%s ", courses[i][j]);
        printf("\n");
    }
    char targetCourse[20];
    printf("\nEnter course to search: ");
    scanf("%[^\n]%*c", targetCourse);

    printf("Students taking %s:\n", targetCourse);
    for (i = 0; i < MAX_STUDENTS; i++) {
        for (j = 0; j < count[i]; j++) {
            if (strcmp(courses[i][j], targetCourse) == 0) {
                printf("%s\n", names[i]);
                break;
            }
        }
    }
    printf("\nOverloaded students (>3 courses):\n");
    for (i = 0; i < MAX_STUDENTS; i++) {
        if (count[i] > 3)
            printf("%s (%d courses)\n", names[i], count[i]);
    }
    return 0;
}
