#include <stdio.h>//Interclasarea a doi vectori

int main(){

    int i, j, k; //variabilele pentru parcurgerea vectorilor
    int v1[100], v2[200], v3[300]; //declaram cei trei vectori si le stabilim dimensiunile fiecaruia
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

//Incepem ordonarea elementelelor din proaspatul vector interclasat (v3)!

    int ordine = 0;//Initierea unei variabile de tip integer, pe care o vom folosi pentru memorarea temporara si interschimbarea valorilor, fara a le pierde valoarea in timpul procesului de sortare a valorilor!

    for(i = 0; i < k - 1; i++){ //reiteram iarasi (v3) incepand de la pozitia 0 al vectorului si terminand cu penultimul element din vector, deoarece ultimul element din vector va cadea in mod natural in pozitia corecta, dupa efectruarea celei de-a doua iteratii interioare!
        for(j = i + 1; j < k; j++){ //cea de-a doua iteratie din interiorul primei iteratii, prin intermediul ei, comparam primul element din v3[i] cu celelalte elemente ce urmeaza in cadrul iteratiei, adica v3[j], incepand de la i + 1 si terminand cu sfarsitul vectorului (v3), adica k - 1.
            if(v3[i] > v3[j]){ //conditia de comparare a elementelor din cadrul (v3), verifica in speta daca elementul din stanga este mai mare decat urmatorul din partea dreapta, conform iteratiei stabilite de la stanga spre dreapta in cadrul celor doua for() loopuri stabilite initial! Daca conditia este adevarata, se schimba elementele intre ele!
                ordine = v3[i];  //pasul numarul unu al interschimbarii elementelor, se salveaza(pastreaza) valoarea cea mai mare in cadrul variabilei temporare 'ordine', de tip integer!
                v3[i] = v3[j]; //pasul numarul doi al interschimbarii elementelor, se schimba valoarea cea mai mica de la v3[j], la pozitia corespunzatoare din v3[i]!
                v3[j] = ordine; //pasul numarul trei al interschimbarii elementelor, valorile deja ordonate de la mic spre mare, stocate temporar in integerul 'ordine' sunt mutate spre pozitia lor finala in cadrul v3[j](adica spre partea dreapta a vectorului (v3)).
            }
        }
    } //la finalul iteratiilor celor doua for() loopuri, toate elementele din vectorul v3, au fost comparate intre ele si rearanjate, incepand cu cea mai mica valoare din vector, pozitionata la index 0(prima pozitie din vector) si restul valorilor ordonate crescator spre pozitia finala din vector la indexul k - 1!

    printf("Vectorul interclasat in ordine crescatoare este: ");//Afisarea in ordine crescatoare a valorilor din vectorul (v3).
    for(i = 0; i < k; i++)
        printf(" %d \n", v3[i]);

    printf("Vectorul interclasat in ordine descrescatoare este: ");//Afisarea in ordine descrescatoare a valorilor din vectorul (v3).
    for(i = k - 1; i >= 0; i--)
        printf(" %d ", v3[i]);


    return 0;
}
