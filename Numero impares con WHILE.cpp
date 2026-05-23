#include <stdio.h>
int main()
{	int n,cont;
printf ("Dame un numero: ");
scanf ("%d", &n);
cont=1;
while (cont<=n){
	printf("%d \n",cont);
	cont=cont+2;
}
	return 0;
}
