#include<stdio.h>

int main(){
	
	int n, i;
	int t1 = 0, t2 = 1, next;
	
	printf("Enter the quantity here : ");
	scanf("%d", &n);
	
	for(i = 0; i<=n; i++){
//		t1 = 0
		printf("%d", t1);
		next = t1 + t2;
		t1 = t2;
		t2 = next;
	}
	
	return 0;
}
