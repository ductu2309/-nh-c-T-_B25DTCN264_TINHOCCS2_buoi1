#include <stdio.h>

int main(){
	int n;
	printf("Nhap so luong phan tu trong day: ");
	scanf("%d", &n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("phan tu theo thu tu %d la: ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("Cac phan tu vua nhap la: ");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	int sum = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] % 2 != 0) {
			sum += arr[i];
		}
	}
	printf("\nTong cac so le trong day la: %d", sum);
	
	return 0;
}

