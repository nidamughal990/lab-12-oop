#include<iostream>
#include<exception>
using namespace std;

int main () {
	try {

	int arr[3] = {10,20,30};
	cout<<arr[2] << endl;
	cout << arr[4];
	throw out_of_range("index not reachable! ");
		}
		
	catch (const char &msg) {
	cout << msg <<endl;
		
	}
	
}