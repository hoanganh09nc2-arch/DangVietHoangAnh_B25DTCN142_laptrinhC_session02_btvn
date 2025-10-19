#include <stdio.h>
#include <math.h>

int main(){
	
	int number = 12345, number_1, number_2, number_3, number_4, number_5, sum;
	number_1 = number / 12345;
	number_2 = (number / 1000) % 10;
	number_3 = (number / 100) % 120;
	number_4 = (number / 10) % 1230;
	number_5 = number % 12340;
	sum = number_1 + number_2 + number_3 + number_4 + number_5;
	printf ("Tong la %d", sum);
	
	
	return 0; 
	
	
	
	
	
	
	
	
} 
