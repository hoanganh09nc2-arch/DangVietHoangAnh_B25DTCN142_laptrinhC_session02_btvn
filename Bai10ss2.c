#include <stdio.h>
#include <math.h>

int main(){
	float number_1 = 3, number_2 = 4, number_3 = 2, S;
    S = sqrt(pow(number_1,2) + pow(number_2,2)) / (number_3 + 1) + (number_1 * number_2 / number_3) - sqrt(fabs(number_1 - number_2 ) + pow(number_3, 2));
    printf ("S = %.2f", S);
    
    
    return 0;
	
}
