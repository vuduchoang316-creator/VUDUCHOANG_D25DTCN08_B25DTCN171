#include <stdio.h>
#include <math.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int main (){
	int a , b ; int choice;
	printf("nhap 2 so a va b ");
	scanf("%d %d",&a,&b);
	printf("\n=====================menu====================\n");
	printf("\n1.tong hai so ");
	printf("\n2.hieu hai so ");
	printf("\n3.tich hai so ");
	printf("\n4.thoat");
	printf("\n=================================================\n");
	printf("\nvui long chon chuc nang :");
	scanf("%d",&choice);
	switch(choice){
		case 1:{
			printf("tong hai so la %d",a+b);
			break;
		}
		case 2:{
			printf("hieu hai so la %d",a-b);
			break;
		}
		case 3:{
			printf("tich hai so la %d",a*b);
			break;
		}
		case 4:	{
			printf("chuong trinh ket thuc !!!");
			return 0;
			break;
		}
	}
}


