#include <stdio.h>

#include "sorting.h"
#include "recursion.h"
#include "heap.h"
#include "tree.h"
#include "hashing.h"
#include "graph.h"

int main(void) {
    int choice;

    do {
        printf("\n=================================\n");
        printf("     DSA ALGORITHM SIMULATOR\n");
        printf("=================================\n");
        printf("1. Sorting Algorithms\n");
        printf("2. Recursion\n");
        printf("3. Min Heap / Max Heap\n");
        printf("4. Binary Search Tree\n");
        printf("5. Hash Table\n");
        printf("6. Graph Algorithms\n");
        printf("0. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice) {
            case 1: sorting_menu(); break;
            case 2: recursion_menu(); break;
            case 3: heap_menu(); break;
            case 4: tree_menu(); break;
            case 5: hashing_menu(); break;
            case 6: graph_menu(); break;
            case 0: printf("Thank you!\n"); break;
            default: printf("Invalid choice.\n");
        }

    } while (choice != 0);

    return 0;
}