/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h> // maximul si minimul dintr-un vector

int main()
{
    int n, i, max, min;

	printf("Introduceti dimensiunea vectorului: "); scanf("%d", & n);
	
	int v[i];

	for(i = 0; i < n; i++) {
	    printf("Elementul %d: ", i); scanf("%d", & v[i]);
	}
	
	max = v[0]; min = v[0];
	
	for(i = 0; i < n; i++){
	    if(min > v[i]) min = v[i];
	    if(max < v[i]) max = v[i];
	}

	printf("Minimul din vector este: %d \n", min);
	printf("Maximul din vector este: %d", max);

    return 0;
}