#include <stdio.h>

int main(){

    int i, n, par, impar, suma, suma_i;
    float media;

    printf("Declarati marimea vectorului: "); scanf("%d", & n);
    int v[n];
    suma = 0; par = 0; impar = 0; media = 0; suma_i = 0;
    for( i = 0; i < n; i++){
        printf("Introduceti elementele vectorului: %d ", i); scanf("%d", & v[i]);
        if(v[i] % 2 == 0){
            par++;
            suma += v[i];
        }
        else {impar++; suma_i += v[i];} //incrementarea numerelor impare
    }
    media = suma / par;
    printf("\nMedia numerelor pare este: %.2f", media);
    printf("\nSuma numerelor pare este: %d", suma);
    printf("\nNumarul numerelor pare este: %d", par);
    printf("\nNumarul numerelor impare este: %d", impar);
    printf("\nMedia numerelor impare este: %d", suma_i);

    return 0;
}
