#include<stdio.h>

int main() {
    char categories[3][30] = {"Appetizers", "MainCourse", "Desserts"};

    char items[3][3][30] = {
        {"SpringRolls", "GarlicBread", "Soup"},
        {"GrilledChicken", "Pasta", "Burger"},
        {"IceCream", "Cake", "Pudding"}
    };

    float prices[3][3] = {
        {6.50, 4.99, 7.25},
        {12.99, 9.50, 8.75},
        {5.00, 6.25, 4.50}
    };

    printf("Menu:\n\n");

    for (int i = 0; i < 3; i++) {
        printf("%s:\n", categories[i]);
        for (int j = 0; j < 3; j++) {
            printf("%-20s $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("Budget Friendly Items (< $10):\n\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (prices[i][j] < 10) {
                printf("%-20s $%.2f  Category: %s\n",
                       items[i][j], prices[i][j], categories[i]);
            }
        }
    }

    return 0;
}