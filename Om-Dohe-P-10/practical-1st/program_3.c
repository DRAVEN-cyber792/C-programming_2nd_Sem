#include <stdio.h>
#include <math.h>

int main(){
	
	float angle, result;
	float pi = 3.14159;
	
	printf("Enter the angle value : ");
	scanf("%f", &angle);
	
	result = sin(angle * pi / 180);
	
	printf("Sin(%.2f) = %.4f", angle, result);
	return 0;
}
