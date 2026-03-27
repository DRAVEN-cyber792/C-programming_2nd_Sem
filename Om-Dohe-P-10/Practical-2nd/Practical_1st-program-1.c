#include<stdio.h>

int main(){
	
	int loop_of, i;
	float input, sum;
	printf("Enter the quantity : ");
	scanf("%d", &loop_of);
	
	
	for(i = 0; i < loop_of; i++){
		printf("Enter the value for your given quantity : ");
		scanf("%f", &input);
		sum += input;
	}
	
	printf("Total sumation : %f ", sum);
	return 0;
}
