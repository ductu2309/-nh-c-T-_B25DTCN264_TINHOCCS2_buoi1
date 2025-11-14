#include <stdio.h>

int main(){

	int a[100];
	int n = 100;
	int sum = 0;
	int flag = 0;
	int index = 0;
	for (int i = 0; i < n; i++) {
		printf("Nhap so (nhap 0 de dung): ");
		scanf("%d", &a[i]);
		sum += a[i];
		if (a[i] == 0) {
			flag = 1;
			index = i;
			break;
		}
	}
	if (flag == 1) {
		printf("Tong: %d", sum);
		printf("\nTrung binh: %.2f", (float)sum / index);
	}
	

	return 0;

}

