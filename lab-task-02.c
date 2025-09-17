#include<stdio.h>
int main(){
	int quantity;
	printf("How many small pizzas would you like? ");
	scanf("%d",&quantity);
	if(quantity>1){
		printf("Check our multi-pizza deals\n");
	}
	else if (quantity==1){
		printf("Your total is 8$");
	}
	return 0;
}
