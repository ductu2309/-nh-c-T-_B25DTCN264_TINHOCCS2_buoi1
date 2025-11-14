#include<stdio.h>
#include<stdlib.h>
int main(){
	int choose;
	float a,b;
	float sum;
	float tich; 
	
	
	printf("Nhap he so a la: ");
	scanf("%f",&a);
	printf("Nhap he so b la: ");
	scanf("%f",&b);
	while(1){
		printf("--------------------- MENU ---------------------\n");
		printf("1. Tinh tong hai so \n");
		printf("2. Tinh hieu hai so\n");
		printf("3. Tinh tich hai so\n");
		printf("4. Thoat\n");
		printf("\nXin moi ban chon: ");
		scanf("%d",&choose);
		
		switch(choose){
			case 1:{
				sum = a + b;
				printf("Tong hai so la: %.2f\n", sum);
				break;
			}
			case 2:{
				sum = a - b;
				printf("Hieu hai so la: %.2f\n", sum);
				break;
			}
			case 3:{
				tich = a * b;
				printf("Tich hai so la: %.2f\n", tich);
				break;
			}
			case 4:{
				printf("Chuong trinh ket thuc");
				exit(0);
				break;
			}
			default: 
				printf("Lua chon khong hop le, vui long chon lai !\n");
		}
	}
}
