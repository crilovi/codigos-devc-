#include <stdio.h>

int main(){

	int A=1-100;
	int B=1-100;
	int C=1-100;
	int D=1-100;
	int X=B;
	int H=1-100;
	int perimetro=0;
	int per=0;
	int area=0;
	int are=0;

	int a, b, c, d;
	int x, h;
	
	printf("Ingresa lado A:");
	scanf("%d", &a);
		printf("Ingresa lado B:");
	scanf("%d", &b);
		printf("Ingresa lado C:");
	scanf("%d", &c);
	printf("Ingresa lado D:");
	scanf("%d", &d);
	
	printf("Ingresa lado X:");
	scanf("%d", &x);
		printf("Ingresa lado H:");
	scanf("%d", &h);
	
	perimetro= A+B+C+D;
	per= a+b+c;
	area= X*H;
	are= x*h;

	printf("\nperimetro de la caja: %d", perimetro);
	printf("\nperimetro de la caja, dimenciones");
	printf("\nA = %d, B = %d , C = %d , d = %d", a,b,c );
	printf("\nperimetro = %d", per);
		printf("\narea de la caja: %d", area);
	printf("\narea de la caja, formula");
	printf("\nX = %d, H = %d ", x,h);
	printf("\narea = %d", are);
	return 0;
	
}
