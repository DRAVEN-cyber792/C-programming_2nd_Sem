#include <stdio.h>

int main(){
	
	int a[100], i, n;
	
	printf("Entert the number of elements: ");
	scanf("%d", &n);
	
	printf("Enter the elements : ");
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	
	printf("Elements of the array are: \n");
	for(i=0;i<n;i++){
		printf("Element at index %d : %d \n", i, a[i]);
	}
	
	return 0;
}
