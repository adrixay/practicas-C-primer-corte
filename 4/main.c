#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a, b, r;
	a= 8;
	b= 32;
	r= a + b;
	printf("El resultado de sumar %d es: %d\n", a, b, r);
	if(r==40){
		printf("El resultado %d si es = a 40", r);
	}
	else{
		if(r < 40){
			printf("El resultado %d si es < a 40", r);
		}
		else{
			if
			(r>40){
				printf("El resultado %d si es > a 40", r);
			}
		}
	}

	return 0;
}
