#include <stdio.h>
#include "sorting.h"

#define MAX 100

static void display(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

/* MERGE SORT */
static void merge(int a[], int l, int m, int r) {
    int temp[MAX], i = l, j = m + 1, k = l;

    while (i <= m && j <= r)
        temp[k++] = (a[i] < a[j]) ? a[i++] : a[j++];

    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = temp[i];
}

static void mergeSort(int a[], int l, int r) {
    if (l >= r) return;

    int m = l + (r - l) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

/* QUICK SORT */
static int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1;

    for (int j = low; j < high; j++) {
        if (a[j] <= pivot) {
            i++;
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
        }
    }

    int t = a[i + 1];
    a[i + 1] = a[high];
    a[high] = t;

    return i + 1;
}

static void quickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

/* HEAP SORT */
static void heapify(int a[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i) {
        int t = a[i];
        a[i] = a[largest];
        a[largest] = t;
        heapify(a, n, largest);
    }
}

static void heapSort(int a[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    for (int i = n - 1; i > 0; i--) {
        int t = a[0];
        a[0] = a[i];
        a[i] = t;
        heapify(a, i, 0);
    }
}

/* MENU */
void sorting_menu(void) {
    int a[MAX], n, choice;

    printf("Number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size.\n");
        return;
    }

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return;
    }

    printf("1. Merge Sort\n");
    printf("2. Quick Sort\n");
    printf("3. Heap Sort\n");
    printf("Choice: ");

    if (scanf("%d", &choice) != 1) return;

    switch (choice) {
        case 1: mergeSort(a, 0, n - 1); break;
        case 2: quickSort(a, 0, n - 1); break;
        case 3: heapSort(a, n); break;
        default:
            printf("Invalid choice.\n");
            return;
    }

    printf("Sorted array: ");
    display(a, n);
}