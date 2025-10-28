#include <stdio.h>

void print_row(int n);

int main(void) {
    const int n = 250;

    // Print n rows
    for (int i = 0; i < n; i++) {
        print_row(n);
    }
}

void print_row(int n) {
    for (int i = 0; i < n; i++) {
        printf("#");
    }
    printf("\n");
}
