#include <stdio.h>

int main(){

    int i, n, j, s1, s2;//Declaram variabilele de tip integer
    printf("Citim dimensiunea matricei n: "); scanf("%d", & n);
    int m[n][n];
    s1 = 0;
    s2 = 0;
    for(i = 0; i < n; i++){ //Citim matricea
        for(j = 0; j < n; j++){
            printf("Elementele matricei m[%d][%d]", i ,j); scanf("%d", & m[i][j]);
        }
    }

    for(i = 0; i < n; i++){
        for(j = n - 1; j >= 0; j--){
            if(i == j){
                s1 += m[i][i];
            }
            else if(i + j == n - 1){
                s2 += m[i][j];
            }
        }
    }

    printf("Suma elementelor de pe diagonala principala este: %d \n", s1);
    printf("Suma elementelor de pe diagonala secundara este: %d", s2);

    return 0;
}
