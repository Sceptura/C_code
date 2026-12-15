#include <stdio.h>

int main(){

    float a, b, x;

    printf("Introdu elementul a: "); scanf("%d", & a);
    printf("Introdu elementul b: "); scanf("%d", & b);

    if(a != 0) x = (-b / a);

    printf("Rezultatul este: %.4f", x);

    return 0;
}