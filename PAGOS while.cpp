#include <stdio.h>
int main()
{
	int Primerpago, SigPago, acum=0;
	
	printf ("ingrese el primer pago\n");
	scanf ("%i", &Primerpago);
	do{
		printf ("Ingrese el siguiente pago. 0 para terminar: ");
		scanf ("%i", &SigPago);
		acum += SigPago;
				
		
	}while( SigPago != 0);
	printf ("El total de pagos del mes es: %d ", Primerpago + acum);
	return 0;
}
