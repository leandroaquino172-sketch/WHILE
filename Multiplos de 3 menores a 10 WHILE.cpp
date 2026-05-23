#include <stdio.h>
int main()
{
	int a=0, b=0;
	while (a<=10){
		b=10-a;
		if (b%3 == 0){
			printf ("%d\n",b);
		}
		a=a+1;
	}
	return 0;
}
