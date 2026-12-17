//verificarea unui numar x apare intr-un vector si afiseaza indexul sau
#include <stdio.h>

int main(){

    int n, x;

    printf("Introduceti numarul de elemente: ");

    if(scanf("%d", & n) != 1 || n <=0) return 0;
    int v[n];
    printf("Introduceti cele %d elemente: \n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", & v[i]);
    printf("Introduceti numarul cautat: ");
    if(scanf("%d", & x) != 1) return 0;
    int gasit = -1;
    for(int i = 0; i < n; i++)
        if(v[i] == x){
            gasit = i; break;
        }
    if(gasit != -1)
        printf("Numarul %d a fost gasit la indexul %d. \n", x, gasit);
    else printf("Numarul %d nu exista in vector! \n", x);

    return 0;
}
