#include <stdio.h>
int main()
{	
	float kgs, acum=0;

	printf ("El limite de kg de pescado es de 50 kgs\n");
	printf ("\n");

while (acum <= 50){
printf	("Ingrese la cantidad de kgs del pescado\n");
scanf ("%f", &kgs);
acum += kgs;
printf ("total de kgs pescado hasta el momento: %.2f\n", acum);
}
acum -= 50;
printf ("Usted se excedio por un total de %.2f kgs\n", acum);
	return 0;
}
