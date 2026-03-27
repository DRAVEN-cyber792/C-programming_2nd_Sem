#include<stdio.h>

int main(){
	int a, b, r;
	printf("Enter the values of these two variables : ");
	scanf("%d %d", &a, &b);
	while(b != 0){
		r = a % b;
		a = b;
		b = r;
	}
	printf("The GCD of the given numbers is : %d", a);
	return 0;
}


