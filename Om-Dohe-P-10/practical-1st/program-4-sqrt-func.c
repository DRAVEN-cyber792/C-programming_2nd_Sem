#include <stdio.h>
#include <math.h>

int main() {
    double number, result;

    printf("Enter a number: ");

    scanf("%lf", &number); 
    
	result = sqrt(number);
  	printf("The square root is %.2lf\n", result);

    return 0;
}

