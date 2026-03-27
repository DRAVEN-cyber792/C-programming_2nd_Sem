#include<stdio.h>

int main(){
	int a[100], i, n, max;
	int *p;
	
	printf("Enter number of elements: ");
	scanf("%d", &n);
	
	printf("Enter elements: \n");
	for(i = 0; i<n; i++){
		scanf("%d", &a[i]);
	}
	
	p = a; //pointing to the first element of the array !
	max = *p;
	
	for(i=1;i<n;i++){
		if(*(p+i) > max){
			max = *(p + i);
		}
	}
	
	printf("Largest Number : %d ", max);
	
	
	return 0;
}
