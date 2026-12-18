#include <stdio.h>
int main (void){
    int a[] = {1,2,3,4,5};
    int n = 5;

        for (int i = 0; i < n / 2; i++){
            int temp = a[i];
            a[i] = a[n - 1 - i];
            a[n -1 - i] = temp;

        }
            for (int i = 0;i < n; i++)
                printf("%d", a[i]); //54321
            return 0;
}