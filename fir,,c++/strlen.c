#include <stdio.h>
#include <stdlib.h>
/*
int main() {
	char str[]="hello how are you";
	int un;
	un=strlen(str);
	printf("int %d",un);

}

int largernumber(num1,num2){
	if(num1>num2){
		return num1;
	}else{
		return num2;
	}
	
}
int main(){
	int num1,num2;
	printf("enter 2 numbers");
	scanf("%d%d",&num1,&num2);
	int larger_number=largernumber(num1,num2);
	printf("the larger number is %d",largernumber(num1,num2));
	return 0;
}

int sqrt(num1){
	
	return num1*num1;
}
int main(){
	int num1;
	printf("enter a number");
	scanf("%d",&num1);
	int num=sqrt(num1);
	printf("the square is %d",sqrt(num1));
	return 0;
}
*/
int factorial(int n){

if(n==0 || n==1){
	return 1;}
	else{
		return n*factorial(n-1);}
	}
		int main(){
			int n;
			printf("enter a number");
			scanf("%d",&n);
			printf("the result is %d", factorial(n));
			return 0;
		}
		
