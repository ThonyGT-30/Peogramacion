/*Hacer un problema que dado un arreglo de numeros buscar el elemento mayor
un arreglo de 10 elementos */
#include <stdio.h>

int main(void) {
    int A[10] = {1, 5, 3, 9, 2, 8, 4, 7, 6, 0};
    int max = A[0];

    for (int i = 1; i < 10; i++) {
        if (A[i] > max) {
            max = A[i];
        }
    }

    printf("El elemento mayor es: %d\n", max);

    return 0;
}