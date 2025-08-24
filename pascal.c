#include <stdio.h>


unsigned long long factorial(int a) {
    if (a < 0) return -1;
    unsigned long long result = 1;
    for (int i = 1; i <= a; i++) {
        result *= i;
    }
    return result;
}

unsigned long long pascal_value(int n, int k) {
    unsigned long long value = (factorial(n)) / (factorial(k) * factorial(n-k));
    return value;
}

void print_row(int i, int row) {
    for (int k = 0; k < row - i - 1; k++) {
        // print spaces
        printf("    ");
    }
    // print number
    for (int j = 0; j <= i; j++) {
        printf("%4llu", pascal_value(i, j));
        printf("    ");
    }
    printf("\n");
}


int main (void) {
    printf("How many rows? ");
    int rows;
    scanf("%i", &rows);

    // print spaces + values for each row
    for (int i = 0; i < rows; i++) {
        print_row(i, rows);
    }
}