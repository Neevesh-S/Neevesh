#include <stdio.h>

int main() {
    int choice, qty;
    float total = 0;

    do {
        printf("\n--- GROCERY STORE ---\n");
        printf("1. Rice - Rs.60\n");
        printf("2. Sugar - Rs.45\n");
        printf("3. Milk - Rs.30\n");
        printf("4. Oil - Rs.120\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter quantity: ");
            scanf("%d", &qty);

            if (qty > 0) {
                switch (choice) {
                    case 1: total += 60 * qty; break;
                    case 2: total += 45 * qty; break;
                    case 3: total += 30 * qty; break;
                    case 4: total += 120 * qty; break;
                }
            } else {
                printf("Invalid quantity!\n");
            }
        } else if (choice == 5) {
            printf("Total Bill = Rs.%.2f\n", total);
            printf("Thank you!\n");
        } else {
            printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
