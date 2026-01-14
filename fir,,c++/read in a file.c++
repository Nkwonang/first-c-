#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

int main() {
	string readfile;
	ifstream myfile("template.txt",ios::in);
	if(myfile.is_open()){
		while(getline(myfile,readfile)){
			cout<<"readfile ";
		}
		
	}else{
		cout<<"file doesnot exist";
	}	myfile.close();
	return 0;
}
