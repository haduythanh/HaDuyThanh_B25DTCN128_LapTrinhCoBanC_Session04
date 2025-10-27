#include <stdio.h>

int main (){
	int a;
	
	printf("Nhap so chia het cho 3 va 5: ");
	scanf("%d", &a);
	
	if (a % 3 == 0 && a % 5 == 0 ){
		printf("Chia het cho 3 va 5");
	}
     else if (a % 3 == 0) {
		printf("chia het cho 3");
	}
	else if (a % 5 == 0){
		printf("Chia het cho 5");
	}
	else{
		printf("Khong chia het cho 3 va 5");
	}
	
	return 0;
} 
