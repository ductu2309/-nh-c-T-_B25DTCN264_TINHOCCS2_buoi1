#include <stdio.h>
int main(){
	int x;
	printf("Nhap so: ");
	scanf("%d", &x);
	
	if (x % 2 == 0) {
		printf("So %d la so chan", x);
	} else {
		printf("So %d la so le", x);
	}
	return 0;

}

