#include <stdio.h>

int main(void) {
    int A[5];

    for (int i = 4, j = 0; i >= 0; i--, j++) {
        A[i] = j + 1;
        j += 1;
    }

    for (int i = 0; i < 5; i++)
        printf("%d ", A[i]);

    return 0;
}