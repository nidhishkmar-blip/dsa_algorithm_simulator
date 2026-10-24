#include <stdio.h>
#include "hashing.h"

#define SIZE 11
#define EMPTY -1
#define DELETED -2

static int table[SIZE];

static int hash(int key) {
    int h = key % SIZE;
    return h < 0 ? h + SIZE : h;
}

static int insert(int key) {
    int start = hash(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (start + i) % SIZE;

        if (table[pos] == EMPTY || table[pos] == DELETED) {
            table[pos] = key;
            return 1;
        }
    }

    return 0;
}

static int search(int key) {
    int start = hash(key);

    for (int i = 0; i < SIZE; i++) {
        int pos = (start + i) % SIZE;

        if (table[pos] == EMPTY)
            return 0;

        if (table[pos] == key)
            return 1;
    }

    return 0;
}

void hashing_menu(void) {
    int choice, key;

    for (int i = 0; i < SIZE; i++)
        table[i] = EMPTY;

    do {
        printf("\n--- HASH TABLE ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Display\n");
        printf("0. Back\nChoice: ");

        if (scanf("%d", &choice) != 1) return;

        switch (choice) {
            case 1:
                printf("Key (-1 and -2 are reserved): ");
                if (scanf("%d", &key) != 1) return;

                if (key == EMPTY || key == DELETED)
                    printf("Reserved key.\n");
                else
                    printf("%s\n", insert(key)
                           ? "Inserted" : "Table full");
                break;

            case 2:
                printf("Search key: ");
                if (scanf("%d", &key) != 1) return;

                printf("%s\n", search(key)
                       ? "Found" : "Not found");
                break;

            case 3:
                for (int i = 0; i < SIZE; i++) {
                    printf("[%d] : ", i);

                    if (table[i] == EMPTY)
                        printf("EMPTY");
                    else
                        printf("%d", table[i]);

                    printf("\n");
                }
                break;

            case 0:
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);
}