#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    char name[20];
    float price;
    int stock;
    int sold;
} Product;


void displayProducts(Product products[], int count) {
    printf("\nAvailable Products:\n");
    printf("ID\tName\t\tPrice\tStock\n");
    for (int i = 0; i < count; i++) {
        printf("%d\t%-10s\t%.2f\t%d\n", i + 1, products[i].name, products[i].price, products[i].stock);
    }
}
// Function to process purchase
void purchaseProduct(Product products[], int choice, float *wallet) {
    int index = choice - 1;
    if (index < 0 || index >= 3) {
        printf("Invalid product ID.\n");
        return;
    }
    if (products[index].stock <= 0) {
        printf("Sorry, %s is out of stock.\n", products[index].name);
        return;
    }
    if (*wallet < products[index].price) {
        printf("Insufficient balance to buy %s.\n", products[index].name);
        return;
    }
    // Deduct price and update stock
    *wallet -= products[index].price;
    products[index].stock--;
    products[index].sold++;
    printf("Dispensed: %s. Remaining wallet balance: %.2f\n", products[index].name, *wallet);
}

// Function to add money to wallet
void addMoney(float *wallet, float amount) {
    if (amount <= 0) {
        printf("Invalid amount. Please add positive value.\n");
        return;
    }
    *wallet += amount;
    printf("Added %.2f to wallet. Current balance: %.2f\n", amount, *wallet);
}

int main() {
    Product products[3] = {
        {"Chips", 20.0, 5, 0},
        {"Soda", 35.0, 3, 0},
        {"Candy", 15.0, 10, 0}
    };

    float wallet = 0.0;
    int choice;
    char command[10];

    printf("=== College Vending Machine ===\n");

    while (1) {
        printf("\nCommands:\n");
        printf("1 - Buy product\n");
        printf("2 - Add money\n");
        printf("3 - Show products\n");
        printf("4 - Exit\n");
        printf("Enter command: ");

        if (scanf("%s", command) != 1) {
            printf("Invalid input.\n");
            break;
        }

        if (strcmp(command, "1") == 0) {
            displayProducts(products, 3);
            printf("Enter product ID to buy: ");
            if (scanf("%d", &choice) != 1) {
                printf("Invalid input.\n");
                break;
            }
            purchaseProduct(products, choice, &wallet);
        }
        else if (strcmp(command, "2") == 0) {
            float amount;
            printf("Enter amount to add: ");
            if (scanf("%f", &amount) != 1) {
                printf("Invalid input.\n");
                break;
            }
            addMoney(&wallet, amount);
        }
        else if (strcmp(command, "3") == 0) {
            displayProducts(products, 3);
        }
        else if (strcmp(command, "4") == 0) {
            printf("\n=== Transaction Summary ===\n");
            printf("Final wallet balance: %.2f\n", wallet);
            printf("Product\tSold\tRemaining Stock\n");
            for (int i = 0; i < 3; i++) {
                printf("%-10s\t%d\t%d\n", products[i].name, products[i].sold, products[i].stock);
            }
            printf("Thank you for using the vending machine!\n");
            break;
        }
        else {
            printf("Invalid command.\n");
        }
    }

    return 0;
}
