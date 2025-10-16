#include <stdio.h>
int main(){
    // Khai báo và khoi tao gia tri cho bien number
    int number = 12345;
	
	int n, sum=0;
	
	n= number;
	while (n>0){
	sum += n % 10;
	n = n / 10;
	
	printf("number = %d\n",number);
	printf("tong cac chu so = %d\n",sum);	
	
} 
