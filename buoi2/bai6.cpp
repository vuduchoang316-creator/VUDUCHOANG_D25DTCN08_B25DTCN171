#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int num1,num2;
	printf("nhap 2 so ");
	scanf("%d %d",&num1,&num2);
	if(num1==0 || num2==0){
		return 0;
	}else {
		printf("tong hai so la %d ", num1+num2);
		printf("\n trung binh  : %.2f",(float)(num1+num2)/2);
	}	
}



