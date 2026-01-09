#include <stdio.h>
int main(){
	int i;
	for( i = 0; i < 10 ; i++){
		if(i == 6){
			printf("This is &d \n", i);
		}
		printf("Hello Friend!");
	}
	 
	return 0;
}

