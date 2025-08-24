#include <stdio.h>


int factorial(int a) {
    int buffer;
    int copy = a;
    for (int i = 1; i < a; i ++) {
        buffer = a - i;
        copy *= buffer;
    }
    return copy;
}

int pascal_value(int n, int k) {
    int value = (factorial(n)) / (factorial(k) * factorial(n-k));
    return value;
}

int main (void) {
    pritnf("How many rows?");
    int rows;
    scanf("%i", &rows);

    // print spaces + values
    for (int i = 0; i < rows; i++) {
        for 
    }
}