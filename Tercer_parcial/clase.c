#include <stdio.h>
int main (){
    int A[5];

    for (int i =0; i<5; i++)
        A[i] = i + 1;
    for (int i = 0; i < 5; i++)
        printf("%d", A[4 - i]);
    return 0;
}