#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	float x;
	printf("nhap vao gia tri cua x");
	scanf("%f",&x);
	double can_bac_hai = sqrt(x);
	double luy_thua_bac_3 = pow (x,3);
	
	printf("gia tri cua can bac hai la %.2f",can_bac_hai);
	printf("gia tri cua luy thua bac 3 la %.2f",luy_thua_bac_3);
	return 0;
}
