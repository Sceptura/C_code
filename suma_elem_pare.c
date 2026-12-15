/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h> //suma elementelor pare dintr-un vector

int main()
{
	int n, i, suma;

	printf("Introduceti dimensiunea vectorului: "); scanf("%d", & n);
	
	int v[n];

	for(i = 0; i < n; i++) {
	    printf("Elementul: %d", i); scanf("%d", & v[i]);
	}
	
	suma = 0;
	
	for(i = 0; i < n; i++){
	    if((v[i] % 2) == 0) suma = suma + v[i];
	}

	printf("Suma elementelor pare din vector este: %d", suma);

	return 0;
}