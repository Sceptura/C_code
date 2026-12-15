#include <stdio.h>

int main(){

    int n, i, max;
    printf("Citesc dimensiunea vectorului: "); scanf("%d", & n);
    int v[n];

    for(i = 0; i < n; i++){
        printf("elem %d ", i + 1); scanf("%d", & v[i]);
    }

    max = v[0];

    for(i = 0; i < n; i++){
        if(max <= v[i]) max = v[i];
    }

    printf("Maximul este: %d", max);

    return 0;
}
