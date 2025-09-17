#include<stdio.h>
#include<stdbool.h>
int main(void){
	int size;
	int numberofpizza;
	float total = 0.0f;
	int type;
	bool stuffedcrust = false;
	char cheese;
	int time;
	char student;
	int delivery;
	bool freegarlic = false;
	
	printf("Enter the size of the pizza (1.small, 2.medium, 3.large): ");
	scanf("%d",&size);
	if (size == 1){
		printf("you chose small pizza\n");
	}else if (size == 2){
		printf("you chose medium pizza\n");
	}else if (size == 3){
		printf("you chose large pizza\n");
	}else{
		printf("invalid size\n");
		return 0;
	}
	printf("how many pizza do you want?:");
	scanf("%d", &numberofpizza);
	
	if (numberofpizza > 1){
		printf("check our multi-pizza deals:\n");
		printf("1 small $8, 2 small %15, 3 small $21\n");
		printf("1 medium $11, 2 medium $19, 3 medium $26\n");
		printf("1 large $13, 2 medium $22, 3 medium $32\n");
		if(size == 1)
		total += (numberofpizza / 3) * 21 + (numberofpizza % 3) * 8;
		else if (size == 2)
		total += (numberofpizza / 3) * 26 + (numberofpizza % 3) * 11;
		else if (size == 3)
		total += (numberofpizza / 3) * 32 + (numberofpizza % 3) * 13;
	} else {
		if (size == 1)       total += 8;
		else if (size == 2)   total +=11;
		else if (size == 3)   total +=13;
	}
	printf("what type of crust do you want (1.regular:$0  2.thin:$1  3.stuffed:$2)");
	scanf("%d", &type);
	switch (type){
		case 1: total +=0; break;
		case 2: total +=1; break;
		case 3: total +=2; stuffedcrust = true; break;
		default: printf("invalid crust optiob\n"); break;
	}
	printf("do you want extra cheese (Y/N): ");
	scanf(" %c", &cheese);
	if (cheese == 'Y' || cheese == 'y'){
		total += 1.5f;
	}
	printf("enter the current time (0-23): ");
	scanf("%d", &time);
	if (time >= 11 && time<= 14){
		total *= 0.9f;
	}
	printf("Do you have your student ID (Y/N): ");
	scanf(" %c", &student);
	if (student == 'Y'|| student == 'y'){
		total -=2;
	}
	printf("is it 1.delivery or 2.pickup: ");
	scanf("%d", &delivery);
	if(delivery == 1){
		total +=3;
	}
	if (numberofpizza >=3 && stuffedcrust){
		freegarlic = true;
	}
	
	printf("RECEIPT");
	printf("\npizzas ordered : %d\n", numberofpizza);
	if (type ==1)     printf("crust           :regular\n");
	else if (type ==2)     printf("crust           :thin\n");
	else if (type ==3)     printf("crust           :stuffed\n");
	if (freegarlic)      printf("bonus            : free garlic bread!\n");
	printf("Total amount   : $%.2f\n", total);
	
	return 0;
}
