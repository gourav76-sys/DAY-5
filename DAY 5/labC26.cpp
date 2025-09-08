#include <stdio.h>
int main(){
	char op;
    double num1,num2,result;
	
	printf("enter an operator(+,-,*,/)");
	scanf("%c",&op);
	printf("enter two numbers:");
	scanf("%f %f",&num1,&num2);
	
	switch (op){
		case '+':
		result=num1+num2;
		printf("%.f+%.f=%.f\n",num1, num2,result);
		break;
		
		case '-':
		result=num1-num2;
		printf("%.f-%.f=%.f\n",num1,num2,result);
		break;
		
		case '*':
		result=num1*num2;
		printf("%.f*%.f=%.f\n",num1,num2,result);
		break;
		
		case '/':
	if(num2!=0){
	result=num1/num2; 
		printf("%.f/%.f=%.f/n",num1,num2,result);
		}else{
			printf("error:division by zero is not allowed.\n");
		}
		break;
		default:
			printf("error:invalid operator entered.\n");
		}
			return 0;
	}
	

