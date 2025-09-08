#include <stdio.h>
int main(){
	float basic,hra,ta,da,gross;
	int choice;
	printf("enter basic salary:");
	scanf("%f",&basic);
	
	printf("choose option:\n");
	printf("1.calculate gross salary\n");
	scanf("%d",&choice);
	
	switch (choice){
		case 1:
			hra=0.20*basic;
			ta=0.10*basic;
			da=0.05*basic;
			gross=basic+hra+ta+da;
			printf("gross salary=%.f\n",gross);
			break;
			default:
				printf("invalid choice!\n");
			}
			return 0;
		
}