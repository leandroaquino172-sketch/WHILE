#include <stdio.h>
int main()
{
	int pin=1234,conta=1,opciones,salida;
	float saldo=1000,monto;
	
	while(conta<=3 && conta>=1 && salida !=5){
		
		printf(" ingresar el pin\n");
		scanf("%d", &pin);
		
		if (pin!=1234){
			printf("acceso denegado\n");
			conta++;
			
			if (conta>=4){
				printf("tarjeta bloqueada\n");}
		}
		else if (pin==1234){
			printf("acceso concedido\n");	
			conta=4;
	
		while (conta <= 4 && opciones !=5)	{	
			printf("1-consultar el saldo\n");
			printf("2-depositar dinero\n");
			printf("3-extraer dinero\n");
			printf("4-cambiar pin\n");
			printf("5-salir\n");
			scanf("%d", &opciones);
			
			switch (opciones){
			case 1:printf("Su saldo es de: %.2f\n",saldo);
			break;
			case 2:printf("ingresar dinero\n");
			scanf("%f", &monto);
			if (monto>0){
				saldo+=monto;
				printf("monto actual%.2f\n", saldo);
			}else {
				printf("monto invalido\n");
			}break;
			case 3:printf("ingrese monto a extraer\n");
			scanf("%f", &monto);
			if (monto > 0) {
				if(monto <= saldo){
					saldo-=monto;
				}else {
					printf("Fondos Insuficientes\n");
				}
			}else{
				printf("ERROR/n");
			}break;
			case 4:printf("ingrese PIN actual\n");
			scanf("%d", &pin);
			if (pin == 1234){
				printf ("Ingrese nuevo PIN\n");
				scanf ("%d",&pin);
			
				if (pin>=1000 && pin<=9999){
				printf("PIN actualizado %d\n", pin);}
				else {	printf("error\n");}}
			else {printf("PIN INCORRECTO\n");
			}
			break;
			
			case 5:printf("gracias por utilizar el cajero");
			;}
			salida = opciones;}}
	}
	
	return 0;
}

