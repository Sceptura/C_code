/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int i, nr;
    printf("Citeste dimensiunea vectorului: "); scanf("%d", &nr);
        int num[nr];
        for(i=0; i<nr; i++) {
            printf("%d \n", i); // cetirea vectorului
            scanf("%d", & num[i]);
        }
        for(i=0; i<nr; i++) {
            printf("%d \n", num[i]);
        }
    
    return 0;
}