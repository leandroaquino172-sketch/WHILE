#include <stdio.h>
int main()
{
	int legajo,conta=0,contb=0,contc=0;
	float notas;
	printf ("Ingrese nro de legajo\n");
	scanf ("%d",&legajo);	
	while (legajo>=0){
		printf ("Ingrese Nota\n");
		scanf ("%f",&notas);
		if (notas>=0 && notas <=10){
			
			if (notas==6){
				conta++;
				printf ("Nro de legajo %d: A\n",legajo);}
			else if  (notas>=7 && notas<=10){
				contb++;
				printf ("Nro de legajo %d: P\n",legajo);}
			else if (notas<=5){
				contc++;
				printf ("Nro de legajo %d : R\n",legajo);}
		}
		else {printf ("ingrese nota valida\n");}
		
		printf ("Sino quiere continuar ingrese Nro. de legajo negativo\n");
		scanf ("%d",&legajo);
	}
	printf ("la cantidad de Promocionados son: %d\n", contb);
	printf ("la cantidad de aprobados son: %d\n", conta);
	printf ("la cantidad de reprobados son: %d\n", contc);
	
	return 0;
}
