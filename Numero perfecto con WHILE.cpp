#include <stdio.h>
int main()
{
	int a,i = 1,acum = 0;
	
	printf ("ingrese un numero\n");
	scanf ("%d", &a);
	
	while (i < a){
			if (a%i == 0){
			acum += i;	
			}
			i++;}
	if (acum == a){
		printf ("el numero ingresado es perfecto");}
	else {printf ("el numero ingresado NO es perfecto");}
	
	return 0;
}
