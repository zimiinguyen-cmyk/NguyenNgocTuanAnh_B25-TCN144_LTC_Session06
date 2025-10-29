#include <stdio.h>
#include <math.h>

int main(){
	int number1,number2;
	scanf("%d",&number1);
	scanf("%d",&number2);
	
	while(number2 != 0){
		int temp = number2;
		number2 = number1 % number2;
		number1 = temp; 
	} 
	
	printf("result: %d",number1);
	return 0; 
} 
