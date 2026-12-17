/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

//#include <stdio.h> //suma a doi vectori

int main()
{
    int i, j, nr; //nr dim vect_1 & vect_2
    
    printf("Citeste dimensiune vectorului 1: "); scanf("%d", & nr);
    
    int v1[nr], v2[nr], v3[nr];//definim vectorii cu dim si denumire si elem. intregi
    //se citesc vectorii
    for(i=0; i < nr; i++){printf("\n elementul %d ", i); scanf(" %d ", & v1[i]); scanf(" %d ", & v2[i]);}//citesc valorile
    for(i=0; i < nr; i++) v3[i] = v2[i] + v1[i];//adun vectorii
    for(i=0; i < nr; i++) printf("\n elementul %d - %d ", i, v3[i]);//afisez valorile
    
    return 0;
}