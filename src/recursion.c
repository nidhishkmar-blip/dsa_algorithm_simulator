#include <stdio.h>
#include "recursion.h"

static long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

static long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

static void hanoi(int n, char source,
                  char auxiliary, char destination) {
    if (n == 0) return;

    hanoi(n - 1, source, destination, auxiliary);

    printf("Move disk %d from %c to %c\n",
           n, source, destination);

    hanoi(n - 1, auxiliary, source, destination);
}

void recursion_menu(void) {
    int choice, n;

    printf("\n1. Factorial\n");
    printf("2. Fibonacci\n");
    printf("3. Tower of Hanoi\n");
    printf("Choice: ");

    if (scanf("%d", &choice) != 1) return;

    printf("Enter n (0-20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            printf("Factorial = %lld\n", factorial(n));
            break;

        case 2:
            printf("Fibonacci = %lld\n", fibonacci(n));
            break;

        case 3:
            if (n > 8) {
                printf("Use n <= 8 for manageable output.\n");
                break;
            }
            hanoi(n, 'A', 'B', 'C');
            break;

        default:
            printf("Invalid choice.\n");
    }
}