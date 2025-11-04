#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int a , b ;
	printf("nhap vao 2 so a va b ");
	scanf("%d%d",&a,&b);
	if(a>0 && b>0){
		printf("a=%d,b=%d thoa man deu lon hon khong\n ",a,b);
		
	}else{
		printf("a va b khong thoa man ca 2 so lon hon 0\n");
	}
	
	if (a%2==0 || b%2==0){
		printf("thoa man mot trong 2 so a=%d va b=%d la so chan \n",a,b);
	}else{
		printf("khong thoa man mot trong 2 so a=%dva so b=%d la so chan\n ",a,b);
	}
	
	
	
	
	
	return 0;
}


