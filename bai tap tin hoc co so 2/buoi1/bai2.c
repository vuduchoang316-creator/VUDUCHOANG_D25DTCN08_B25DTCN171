#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int x,y ;
	printf("nhap vao 2 so nguyen x , y");
	scanf("%d%d",&x,&y);
	long tong ,hieu,tich;
	float thuong;
	
	tong = x+y;
	hieu = x-y;
	tich = x*y;
	thuong = (float)x/y;
	
		printf("%d\n%d\n%d\n%.2f",tong,hieu,tich,thuong);
		return 0;
	
}


