#include <stdio.h>

int main(){

    int i, j, n, b;
    printf("Introduceti numarul de elemente din V1: "); scanf("%d", & n);
    int v[n];
    printf("Introduceti elementele vectorului V1: \n");
    for(i = 0; i < n; i++) scanf(" %d ", & v[i]);

    for(i = 0; i < n; i++)
        for(j = i + 1; j < n; j++)
            if(v[i] > v[j]){
                b = v[j];
                v[j] = v[i];
                v[i] = b;
            }
    //Afisam vectorul rezultat (V3)
    for(i = 0; i < n; i++)
        printf(" %d ", v[i]);

    return 0;
}
