#include <stdio.h>//Interclasarea a doi vectori

int main(){

    int i, j, k; //variabilele pentru parcurgerea vectorilor
    int v1[100], v2[200], v3[300]; //Declaram cei trei vectori
    int n, m; //Numarul de elemente din fiecare vector

    printf("Introduceti numarul de elemente din v1: "); scanf("%d", & n);
    printf("Introduceti elementele vectorului v1: \n");
    for(i = 0; i < n; i++)
        scanf("%d", & v1[i]);

    printf("Introduceti numarul de elemente din v2: "); scanf("%d", & m);
    printf("Introduceti elementele vectorului v2: \n");
    for(i = 0; i < m; i++)
        scanf("%d", & v2[i]);

    i = 0; j = 0; k = 0; //Pornim de la primul element din v1, v2, v3 si avansam
    //Interclasarea celor doi vectori
    while(i < n && j < m){
        printf(" 1 - %d %d %d \n", i, j, k);
        if(v1[i] < v2[j]){
            v3[k++] = v1[i++]; //Adaugam elementul din v1 si avansam
            printf(" 2 - %d %d %d %d \n", i, j, k, v3[k - 1]);
        }
        else v3[k++] = v2[j++]; //Adaugam elementul din v2 si avansam
        printf(" 3 - %d %d %d \n", i, j, k);
    }
    //Adaugam elementele ramase din v1
        while(i < n)
            v3[k++] = v1[i++];
    //Adaugam elementele ramase din v2
        while(j < m)
            v3[k++] = v2[j++];

    printf("Vectorul interclasat conform ordinii initiale este: ");//Afisam vectorul interclasat in ordinea initiala (v3)

    for(i = 0; i < k; i++)
        printf(" %d \n", v3[i]);

    int ordine = 0;//Incepem ordonarea elementelelor din noul vector (v3)

    for(i = 0; i < k - 1; i++){
        for(j = i + 1; j < k; j++){
            if(v3[i] > v3[j]){
                ordine = v3[i];
                v3[i] = v3[j];
                v3[j] = ordine;
            }
        }
    }

    printf("Vectorul interclasat in ordine crescatoare este: ");//Afisarea in ordine crescatoare
    for(i = 0; i < k; i++)
        printf(" %d \n", v3[i]);

    printf("Vectorul interclasat in ordine descrescatoare este: ");//Afisam in ordine descrescatoare
    for(i = k - 1; i >= 0; i--)
        printf(" %d ", v3[i]);


    return 0;
}
