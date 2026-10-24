#include <stdio.h>
#include "heap.h"

#define MAX 100

static int heap[MAX];
static int size, isMin;

static int higherPriority(int a, int b) {
    return isMin ? a < b : a > b;
}

static void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

static void insert(int value) {
    if (size == MAX) {
        printf("Heap is full.\n");
        return;
    }

    int i = size++;
    heap[i] = value;

    while (i > 0) {
        int parent = (i - 1) / 2;

        if (!higherPriority(heap[i], heap[parent]))
            break;

        swap(&heap[i], &heap[parent]);
        i = parent;
    }
}

static void deleteRoot(void) {
    if (size == 0) {
        printf("Heap is empty.\n");
        return;
    }

    printf("Removed: %d\n", heap[0]);
    heap[0] = heap[--size];

    int i = 0;

    while (1) {
        int best = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size &&
            higherPriority(heap[left], heap[best]))
            best = left;

        if (right < size &&
            higherPriority(heap[right], heap[best]))
            best = right;

        if (best == i) break;

        swap(&heap[i], &heap[best]);
        i = best;
    }
}

void heap_menu(void) {
    int choice, value, mode;

    printf("1. Min-heap\n2. Max-heap\nChoice: ");
    if (scanf("%d", &mode) != 1 ||
        (mode != 1 && mode != 2))
        return;

    isMin = (mode == 1);
    size = 0;

    do {
        printf("\n1. Insert\n");
        printf("2. Delete highest-priority element\n");
        printf("3. Display heap\n");
        printf("0. Back\nChoice: ");

        if (scanf("%d", &choice) != 1) return;

        switch (choice) {
            case 1:
                printf("Value: ");
                if (scanf("%d", &value) != 1) return;
                insert(value);
                break;

            case 2:
                deleteRoot();
                break;

            case 3:
                for (int i = 0; i < size; i++)
                    printf("%d ", heap[i]);
                printf("\n");
                break;

            case 0:
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);
}