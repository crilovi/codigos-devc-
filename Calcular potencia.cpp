#include <stdio.h>

int main (){
	float V, R1, R2, R3, P, I, RT;

	printf("\n ingresar V :  ");
	 scanf("%f", &V);
	 printf("\n ingresar R1 :  ");
	 scanf("%f", &R1);
	 printf("\n ingresar R2 :  ");
	 scanf("%f", &R2);
 printf("\n ingresar R3 :  ");
	 scanf("%f", &R3);

	 RT= (R1+R2+R3);
	 I= (V/RT);
	 P=(V*I);
	
	 
	 	 printf("\n Valor de potencia  = %f", P);
	
	 return 0;
	 

	}
