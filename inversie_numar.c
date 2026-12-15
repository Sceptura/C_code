#include <stdio.h>

int main(){

    int n, i, b, vbin[100];

    printf("Introduceti numarul: "); scanf("%d", & n);
    printf("Introduceti baza pentru conversie: "); scanf("%d", & b);

    i = 0;

    while(n){
        vbin[i] = n % b;
        n = n / b;
        i++;
    }

    printf("Rezultatul conversiei este: ");

    while(i--){
        printf("%d", vbin[i]);
    }

    return 0;
}
