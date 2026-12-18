#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(void) {
    int a[5];
    srand(time (NULL));
    for(int i=0; i<5; i++){
        a[i]= rand()%6+13;
    
    printf("%d ",a[i]);
    }
    return 0;
}