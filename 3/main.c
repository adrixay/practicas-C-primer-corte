#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

/*print fahrenheit-Celsius table 
for fahr 0 0, 20, ..., 300; foating-point version*/
 main()
{
	float fahr, celsius;
	float lower, upper, step;
	
	lower = 0;
	upper = 300;
	step = 20;
	
	fahr = lower;
	while (fahr <= upper) {
		celsius = (5.0 / 9.0) * (fahr - 32.0);
		fahr = fahr + step;
		printf("%3.0f %6.1f\n", fahr, celsius);
	}
	
	
}
