#include <stdio.h>

int mani(){
	// Khai báo và khoi tao hai bien so nguyen 
	int a=10;
	int b=3;
	
	// Khai báo các bi
    int tong, hieu, tich;
    float thuong;
	
	// Thuc hien các phép tính
	tong=a+b;
	hieu=a-b;
	tich=a*b;
	thuong=(float)a/b;  // Ép kieu de tranh chia lay phan nguyen 
	
	// In ket qua ra man hinh
	printf("hai so: a=%d, b=%d\n",a,b);
	printf("Tong = %d\n", tong); 
	printf("Hieu = %d\n", hieu);
	printf("Tich = %d\n", tich);
	printf("Thuong = %.2f\n", thuong);
} 
