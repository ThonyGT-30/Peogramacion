#include <stdio.h>
#include <stdlib.h>

int main(void){
    char cadena[100];
    printf("Ingrese una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);
    for(int i=0; cadena[i]!='\0'; i++){
        if(cadena[i]>='a' && cadena[i]<='z'){
            cadena[i]=cadena[i]-32;
        }
    }
    printf("La cadena en mayusculas es: %s", cadena);
    return 0;
}