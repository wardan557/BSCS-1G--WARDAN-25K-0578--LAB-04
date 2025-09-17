#include<stdio.h>
int main(){
	int quantity;
	int total=0;
	printf("How many small pizzas would you like ? (1 , 2 , or 3):");
	scanf("%d" ,&quantity);
	if (quantity==1){
		total = 8;
	}
	else if (quantity ==2){
		total = 15;
	}
	else if (quantity == 3){
		total = 21;
	}
	else{
		printf("Invalid quantity . \n");
		return 1; //exit program due to invalid input
	}
	printf("Your orderd %d pizza(s). your total is $%d.\n",quantity , total);
	return 0;
	
}
