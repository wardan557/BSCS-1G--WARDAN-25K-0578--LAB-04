#include<stdio.h>
int main(){
	int choose;
	printf("choose a pizza size :\n");
	printf("1. Small \n");
	printf("2. Medium \n");
	printf("3. Large \n");
	printf("Enter your choice ");
	scanf("%d",&choose);
	if (choose==1){
		printf("you choose small");
	}
		else if (choose == 2){
		printf("you choose medium");
	}
	else if (choose==3){
		printf("you choose large");
	}
	else {
		printf("Invalid size");
	}
	 return 0;
}
