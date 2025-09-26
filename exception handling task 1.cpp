#include<iostream>
#include<exception>
using namespace std;

int main () {
	try {
		int a;
		int b;
		cout <<"Enter a: ";
		cin >> a;
		cout <<"Ener b: ";
		cin >> b;
		if ( b==0) {
		    throw runtime_error( "Division by zero is no possible! ");
		}
		
	}
	catch (const char *msg) {
	cout<<msg<<endl;
	}
}