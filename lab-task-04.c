#include<stdio.h>
int main(){
	int quantity , crustchoice ;
	int pizzacost = 0 ,crustcost=0 ,total = 0;
	printf("How many small pizzas would you like ? (1 , 2, or 3):");
	scanf("%d",&quantity);
	// determine pizza base cost based on quantity
		if (quantity==1){
		pizzacost = 8;
	}else if (quantity ==2){
		pizzacost = 15;
	}else if (quantity == 3){
		pizzacost = 21;
	}else{
		printf("Invalid quantity . \n");
		return 1;
	}
		// ask for crust type
		printf("Choose crust type :\n");
		printf("1. Regular crust ($0)\n");
		printf("2. Thin crust ($1)\n");
		printf("3. stuffed crust ($2)\n");
		printf("Enter your choice");
		scanf("%d",&crustchoice);
		switch (crustchoice){
		case 1:
		crustcost = 0;
		break;
		case 2:
	    crustcost = 1;
	    break;
		case 3 :
		crustcost = 2;
		break;
		default:
		printf("Invalid crust choice .\n");
		return 1;
	}
		total = pizzacost + (crustcost * quantity);
		// print order summary  and total 
		printf("your ordered %d pizza (s) with" , quantity);
		if (crustchoice == 1 ){
		printf("regular crust.\n");
		}else if (crustchoice == 2){
			printf("thin crust.\n");
		}else {
			printf("stuffed crust .\n");
		}
		printf("total cost : $%d\n",total);
	return 0;
}
