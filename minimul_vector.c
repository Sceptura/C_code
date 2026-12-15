#include <stdio.h>

int main(){

    int n, i, min;
    printf("Citesc dimensiunea vectorului: "); scanf("%d", & n);
    int v[n];

    for(i = 0; i < n; i++){
        printf(" %d ", i + 1); scanf("%d", & v[i]);
    }

    min = v[0];

    for(i = 0; i < n; i++){
        if(min > v[i]){
            min = v[i];
        }
    }

    printf("Minimul este: %d", min);

    return 0;
}
