#include <stdio.h>

int main() {
    char names[5][20];
    int marks[5];
    int highest = -1, index = 0;
    float sum = 0;
    for(int i = 0; i < 5; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", names[i]);

        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);
    }

    for(int i = 0; i < 5; i++) {
        sum += marks[i];
        if(marks[i] > highest) {
            highest = marks[i];
            index = i;
        }
    }

    float average = sum / 5.0;
    printf("\nStudent Marks:\n");
    printf("Name\tMarks\n");

    for(int i = 0; i < 5; i++) {
        printf("%-10s %d\n", names[i], marks[i]);
    }

    printf("\nHighest Scorer: %s with %d marks\n", names[index], highest);
    printf("Average Marks: %.2f\n", average);

    return 0;
}