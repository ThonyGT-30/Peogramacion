#include <stdio.h>

int main(void) {
    char cadena[100], junta[100];
    int n = 0;

    printf("Ingrese una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);

    for (int i = 0; cadena[i] != '\0'; i++)
        if (cadena[i] > ' ')
            junta[n++] = cadena[i];

    for (int i = 0; i < n / 2; i++)
        if (junta[i] != junta[n - 1 - i]) {
            printf("No es palindromo\n");
            return 0;
        }

    printf("Es palindromo\n");
    return 0;
}