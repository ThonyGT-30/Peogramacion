#include <stdio.h>

int main() {
    int digito;
    int numero = 0;
    int reves = 0;
    int multiplicador = 1;
    int cantidad = 0;
    int suma = 0;
    int pares = 0;
    int impares = 0;
    int mayor = 0;

    printf("Introduce el numero digito a digito empezando por las unidades\n");
    printf("Para terminar introduce un numero negativo\n");

    while (1) {
        printf("Digito: ");
        scanf("%d", &digito);
        if (digito < 0) {
            break;
        }
        while (digito == 0 || digito > 9) {
            printf("Digito no valido, debe ser del 1 al 9. Introduce otro: ");
            scanf("%d", &digito);
            if (digito < 0) {
                break;
            }
        }

        if (digito < 0) {
            break;
        }
        numero = numero + digito * multiplicador;
        multiplicador = multiplicador * 10;
        suma = suma + digito;
        cantidad = cantidad + 1;
        reves = reves * 10 + digito;
        if (digito % 2 == 0) {
            pares = pares + 1;
        } else {
            impares = impares + 1;
        }
        if (digito > mayor) {
            mayor = digito;
        }
    }
    if (cantidad == 0) {
        printf("No se introdujo ningun numero.\n");
    } else {
        printf("El numero es %d\n", numero);
        printf("Tiene %d cifras que suman %d, con %d pares y %d impares. ", cantidad, suma, pares, impares);
        printf("La cifra mas grande es %d, al reves se lee %d y ", mayor, reves);

        if (numero == reves) {
            printf("es ganador.\n");
        } else {
            printf("no es ganador.\n");
        }
    }

    return 0;
}