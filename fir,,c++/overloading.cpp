#include <iostream>
#include <math.h>
using namespace std;
class calculator{
	public:
	int add(int a,int b){
		return a+b;
	}
	int add(double a,double b){
		return a+b;
	}
	int add(int a,int b,int c){
		return a+b+c;
	}
};
int main() {
	int add(int a,int b,int c);
	int a;int b;int c;
	cout<<"enter a,b,c"<<endl;
	cin>>a,b,c;
	  int calladd(int a,int b,int c);
	cout<<"the sum is %d"<<calladd(a,b,c);
	return 0;
}
