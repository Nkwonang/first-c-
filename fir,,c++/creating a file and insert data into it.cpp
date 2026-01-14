#include <iostream>
#include <fstream>

using namespace std;

int main() {
	ofstream myfile;
	myfile.open("template",ios::out);
	myfile<<"writting content to file.\n";
	cout<<"data inserted into file";
	myfile.close();
	return 0;
}


