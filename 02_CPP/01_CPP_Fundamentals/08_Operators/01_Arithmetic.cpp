#include <iostream>
using namespace std;

int main()
{
	int a = 20;
	int b = 6;

	cout<<"Arithmetic Operators"<<endl;
	cout<<"--------------------"<<endl;

	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;

	cout<<"\nAddition: "<<a+b<<endl;

	cout<<"Subtraction: "<<a-b<<endl;

	cout<<"Multiplication: "<<a*b<<endl;

	cout<<"Integer Division: "<<a/b<<endl;

	cout<<"Modulus: "<<a%b<<endl;

	cout<<"Floating Division: "<<static_cast<double>(a)/b<<endl;

	return 0;
}