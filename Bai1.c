#include <stdio.h>

int main (){
	int a;
	
	printf("Nhap mot so nguyen: ");
	scanf("%d", &a);
	
	if (a <= 0){
		printf("So vua nhap la so am");
	}
	else {
		printf("So vua nhap la so duong");
	}
	return 0;
}
