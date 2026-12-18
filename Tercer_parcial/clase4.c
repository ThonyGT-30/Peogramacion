#include <stdio.h>
#include <time.h>
int main(void) {
    int a[5];

    printf("ingrese el valor de las casillas:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 4- i; j++) {
            if (a[j] > a[j + 1]) {
                int b = a[j];
                a[j] = a[j + 1];
                a[j + 1] = b;
            }
        }
    }

    printf("los numeros ordenados de menor a mayor son: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}