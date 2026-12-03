#include <stdio.h>

int main() {
    int parking[2][2][3] = {0}; 
    int f, r, c, carNo, choice;

    while (1) {
        printf("\n=== MULTI-FLOOR PARKING MANAGEMENT SYSTEM ===\n");
        printf("1. Park Car\n");
        printf("2. Remove Car\n");
        printf("3. Show Floor\n");
        printf("4. Check Memory Address (Row & Column Major)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter Floor (0-1), Row (0-1), Slot (0-2): ");
            scanf("%d %d %d", &f, &r, &c);

            if (f < 0 || f > 1 || r < 0 || r > 1 || c < 0 || c > 2) {
                printf("Invalid Floor, Row, or Slot!\n");
                continue;
            }

            if (parking[f][r][c] == 0) {
                printf("Enter Car Number: ");
                scanf("%d", &carNo);
                parking[f][r][c] = carNo;
                printf("Car parked successfully!\n");
            } else {
                printf("This slot is already occupied!\n");
            }
        }
        else if (choice == 2) {
            printf("Enter Floor (0-1), Row (0-1), Slot (0-2): ");
            scanf("%d %d %d", &f, &r, &c);

            if (f < 0 || f > 1 || r < 0 || r > 1 || c < 0 || c > 2) {
                printf("Invalid Floor, Row, or Slot!\n");
                continue;
            }

            if (parking[f][r][c] == 0) {
                printf("This slot is already empty!\n");
            } else {
                parking[f][r][c] = 0; 
                printf("Car removed, slot is now empty!\n");
            }
        }
        else if (choice == 3) {
            printf("Which floor do you want to view (0 or 1): ");
            scanf("%d", &f);

            if (f < 0 || f > 1) {
                printf("Invalid Floor!\n");
                continue;
            }

            printf("\n--- Floor %d ---\n", f);
            for (int j = 0; j < 2; j++) {
                for (int k = 0; k < 3; k++) {
                    printf("%d\t", parking[f][j][k]);
                }
                printf("\n");
            }
        }
        else if (choice == 4) {
            printf("Enter Floor(i), Row(j), Col(k) to check address: ");
            scanf("%d %d %d", &f, &r, &c);

            if (f < 0 || f > 1 || r < 0 || r > 1 || c < 0 || c > 2) {
                printf("Invalid Floor, Row, or Slot!\n");
                continue;
            }

            unsigned long B = (unsigned long)&parking[0][0][0];
            int W = sizeof(int);
            int R = 2, C = 3;

            unsigned long rowMajor = B + W * ((f * R * C) + (r * C) + c);
            unsigned long colMajor = B + W * ((f * R * C) + (c * R) + r);

            printf("\n--- Memory Address Analysis ---\n");
            printf("Base Address (B)        : %lu\n", B);
            printf("Row-Major Address       : %lu\n", rowMajor);
            printf("Compiler Actual Address : %lu\n", (unsigned long)&parking[f][r][c]);
            printf("Column-Major Address    : %lu\n", colMajor);
        }
        else if (choice == 5) {
            printf("Exiting program...\n");
            break;
        }
        else {
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}