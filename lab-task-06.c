#include<stdio.h>
int main(){
	int time;
	float total;
	total = 17;
	printf("enter the current Time(0-23): ");
	scanf(" %d",&time);
	if(time>=11 && time<=14){
		total *=0.9;
	}
	printf("your new total is %.1f. ",total);
    return 0;
}
