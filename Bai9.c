#include <stdio.h>

int main (){
	int a,b,c;
	
	printf("Nhap ngay vao day: ");
	scanf("%d", &c);
	printf("Nhap thang vao day: ");
	scanf("%d", &b);
	printf("Nhap nam vao day: ");
	scanf("%d", &a);
	
	switch(b){
		case 1: case 3: case 5: case 7: case 8: case 10: case 12:
	        if (c <= 31){
	         	printf("Ngay thang nam hop le\n");
        	} 
         	else {
        		printf("Ngay thang nam khong hop le\n");
	        }
	        break;
	    case 4: case 6: case 9: case 11:
	    	if (c <= 30){
	         	printf("Ngay thang nam hop le\n");
        	} 
         	else {
        		printf("Ngay thang nam khong hop le\n");
	        }
	        break;
		case 2:
			if ((a % 4 == 0 && a % 100 != 0) || (a % 400 == 0))
				printf("Thang 2 co 29 ngay\n");
			else
				printf("Thang 2 co 28 ngay\n");
			break;
	    default:
		    printf("Thang khong hop le");
		    return 0;
		}
	return 0;
} 
