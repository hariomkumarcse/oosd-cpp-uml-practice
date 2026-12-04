#include <iostream>
using namespace std;

void displayMessage()
{
	cout<<"Welcome to C++ Programming!"<<endl;
}

void displaySum(int a, int b)
{
	cout<<"Sum: "<<a+b<<endl;
}

int main()
{
	displayMessage();

	displaySum(10, 20);

	int number = 100;
	double decimal = 25.5;

	void* pointer = &number;

	cout<<"\nVoid Pointer: "<<endl;
	cout<<"Integer Value: "<<*static_cast<int*>(pointer)<<endl;

	pointer = &decimal;

	cout<<"Double Value: "<<*static_cast<double*>(pointer)<<endl;

	return 0;
}