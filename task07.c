#include <stdio.h>
#include <string.h>

int main() {
    
    char names[4][20] = {"Alice", "Bob", "Charlie", "Diana"};

    
    char courses[4][10][20] = {
        {"Math", "Physics", "CS"},                       
        {"Bio", "Chemistry"},                        
        {"English", "Math", "History", "Physics"},       
        {"CS", "Math"}                                   
    };

    int count[4] = {3, 2, 4, 2};

    char searchCourse[20];

    printf("Student Course Registrations:\n\n");
    for(int i = 0; i < 4; i++) {
        printf("%s is registered for: ", names[i]);
        for(int j = 0; j < count[i]; j++) {
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter a course to search: ");
    scanf("%s", searchCourse);

    printf("\nStudents taking %s:\n", searchCourse);
    int found = 0;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < count[i]; j++) {
            if(strcmp(courses[i][j], searchCourse) == 0) {
                printf("%s\n", names[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found)printf("No student is taking this course.\n");
    printf("\nOverloaded Students (more than 3 courses):\n");
    int overload = 0;

    for(int i = 0; i < 4; i++) {
        if (count[i] > 3) {
            printf("%s (%d courses)\n", names[i], count[i]);
            overload = 1;
        }
    }

    if (!overload)
        printf("No overloaded students.\n");

    return 0;
}