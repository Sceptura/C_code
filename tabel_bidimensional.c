/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int i, j, nr_lin, nr_col;
    
    printf("Citeste dimensiunea vectorului in linii: "); scanf("%d", & nr_lin);
    printf("Citeste dimensiunea vectorului in coloane: "); scanf("%d", & nr_col);
    
    int num[nr_lin][nr_col];
        
        for(i=0; i < nr_lin; i++) {
            for(j=0; j < nr_col; j++) {
                printf(" %d%d \n", i, j); //cetirea vectorului
                scanf("%d", & num[i][j]);
            }
        }
        
        for(i=0; i < nr_lin; i++) {
            for(j=0; j < nr_col; j++) {
                printf("\n %d%d ", num[i][j]);
            }
        }
    
    return 0;
}