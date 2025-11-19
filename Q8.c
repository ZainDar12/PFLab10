#include <stdio.h>
#include <string.h>

int main() {
    char appetizers[3][30] = {"Garlic Bread", "Chicken Wings", "Nachos"};
    float appPrice[3] = {5.0, 7.5, 8.0};
    char mains[3][30] = {"Grilled Fish", "Steak", "Veggie Pizza"};
    float mainPrice[3] = {14.0, 15.5, 9.5};
    char desserts[3][30] = {"Fruit Salad", "Chocolate Mousse", "Brownie"};
    float dessertPrice[3] = {6.0, 11.5, 7.0};
    int i, choice;

    printf("What would you like to view?\n");
    printf("1. Complete Menu\n2. Budget-friendly items (<$10)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("\n=== Menu ===\n");
        printf("Appetizers:\n");
        for(i=0;i<3;i++)
            printf("%s ($%.2f)\n", appetizers[i], appPrice[i]);
        printf("Main Course:\n");
        for(i=0;i<3;i++)
            printf("%s ($%.2f)\n", mains[i], mainPrice[i]);
        printf("Desserts:\n");
        for(i=0;i<3;i++)
            printf("%s ($%.2f)\n", desserts[i], dessertPrice[i]);
    }
    else if (choice == 2) {
        printf("\nBudget-friendly items (<$10):\n");
        for(i=0;i<3;i++)
            if(appPrice[i]<10)
                printf("Appetizer: %s ($%.2f)\n", appetizers[i], appPrice[i]);
        for(i=0;i<3;i++)
            if(mainPrice[i]<10)
                printf("Main: %s ($%.2f)\n", mains[i], mainPrice[i]);
        for(i=0;i<3;i++)
            if(dessertPrice[i]<10)
                printf("Dessert: %s ($%.2f)\n", desserts[i], dessertPrice[i]);
    }
    else {
        printf("Invalid choice.\n");
    }
    return 0;
}
