#include<stdio.h>
int main(){
	float total;
	int delivery;
	total = 9;
	printf("Is it 1.delivery or 2.pickup: ");
	scanf("%d", &delivery);
	if(delivery == 1){
		total += 3;
	}
	printf("Your final amount is %.1f", total);
	return 0;
}
