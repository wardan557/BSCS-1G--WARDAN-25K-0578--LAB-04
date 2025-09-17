#include<stdio.h>
int main(){
	char student;
	float Total;
	Total = 7;
	printf("Do you have your student ID(Y/N): ");
	scanf(" %c",&student);
	if (student == 'Y'){
		Total -=2;
	}
	printf("Your new Total is %.1f", Total);
	return 0;
}
