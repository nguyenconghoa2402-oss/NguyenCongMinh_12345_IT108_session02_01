#include <stdio.h>
int mani(){
	
	int number=12345;
	int result=0;
	int digit;
	
	int n=number;
	
	while (n>0) {
	digit = n% 10;
	result = result * 10 + digit;
	n=n/10;
    }
    
    printf("number = %d\n",number);
	printf("so dao nguoc = %d\n", result);
	 
} 
