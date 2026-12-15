/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h> //suma divizorilor unui numar

int main()
{
	int n, d, suma, i;

	printf("Introduceti numarul: ");
	scanf("%d", & n);

	for(i = 1; i < n; i++) {
		if((n % i) == 0) {
			suma = suma + i;
			printf(" %d ", i);
		}
	}

	printf("Suma divizorilor numarului %d este: %d", n, suma);

	return 0;
}