#include<stdio.h>
int main(){
	int Numberofpizza;
	char stuffedcrust;
	printf("Enter number of pizza ordered: ");
	scanf(" %d", &Numberofpizza);
	printf("did you order stuffed crust(y/n): ");
	scanf(" %c", &stuffedcrust);
	if (Numberofpizza >=3 && stuffedcrust == 'Y'){
		printf("you get a free garlic bread! ");
	}
	return 0;
}
