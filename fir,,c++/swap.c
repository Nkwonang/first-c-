#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/*
void swap(int a,int b){
int temp;
temp=a;
a=b;
b=temp;
printf("the value of a in function %d",a);
printf("the value of b in function %d",b);	
}
int main() {
	int a=50;  int b=70;
	printf("the value of a in main %d",a);
	printf("the value of b in main %d",b);
	swap(a,b);
	
*/

//a function that checks if the number enter by the user is even or oddd
void check_num(int num){
	if( num % 2==0){
		return  ;
	}else{
		return ;
	}
}

int main(){
	
	int number;
	printf("enter a number");
	scanf("%d",&number);
	if(check_num(number)){
		printf("the  number %d is an even number",number);
	}
	else{
			printf("the  number %d is an odd number",number);
	}
	return 0;
}


