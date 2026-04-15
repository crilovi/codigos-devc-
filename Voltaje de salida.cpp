#include <stdio.h>

int main (){
	float Vint, R1, R2, Vout;

	printf("\n ingresar Vint :  ");
	 scanf("%f", &Vint);
	 printf("\n ingresar R1 :  ");
	 scanf("%f", &R1);
	 printf("\n ingresar R2 :  ");
	 scanf("%f", &R2);

	 Vout= (Vint*R2)/(R1+R2);
	
	 
	 	 printf("\n voltaje de salida = %f", Vout);
	
	 return 0;
	 

	}
