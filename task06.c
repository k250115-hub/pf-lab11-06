#include <stdio.h>
#include <string.h>

struct Item {
    char name[50];
    char category[50];
    int quantity;
};

int main() {
    int n;
    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item inv[n];
    struct Item *p = inv;

    for (int i = 0; i < n; i++) {
        printf("\nEnter name: ");
        scanf("%s", (p + i)->name);

        printf("Enter category: ");
        scanf("%s", (p + i)->category);

        printf("Enter quantity: ");
        scanf("%d", &(p + i)->quantity);
    }

    char searchCat[50];
    int minQty;

    printf("\nEnter category to search: ");
    scanf("%s", searchCat);

    printf("Items in this category:\n");
    for (int i = 0; i < n; i++) {
        if (strcmp((p + i)->category, searchCat) == 0)
            printf("%s (%d)\n", (p + i)->name, (p + i)->quantity);
    }

    printf("\nEnter minimum quantity: ");
    scanf("%d", &minQty);

    printf("Items with quantity >= %d:\n", minQty);
    for (int i = 0; i < n; i++) {
        if ((p + i)->quantity >= minQty)
            printf("%s (%s) - %d\n", (p + i)->name, (p + i)->category, (p + i)->quantity);
    }

    return 0;
}
