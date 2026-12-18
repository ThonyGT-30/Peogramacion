#include <stdio.h>
int main (){
    int A[5];

    for (int i = 5; i > 0; i--)
        A[i -1] = i ;
    for (int i = 0; i < 5; i++)
        printf("%d", A[i]);
    return 0;
}