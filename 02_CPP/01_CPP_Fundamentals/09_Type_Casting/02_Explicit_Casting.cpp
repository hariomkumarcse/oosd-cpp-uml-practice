#include <iostream>
using namespace std;

int main()
{
	cout<<"Explicit Type Casting"<<endl;
	cout<<"---------------------"<<endl;

	double decimal = 45.89;

	int number = (int)decimal;

	cout<<"\nDouble to Integer: "<<endl;
	cout<<"Original: "<<decimal<<endl;
	cout<<"Converted: "<<number<<endl;

	int asciiValue = 64;

	char letter = (char)asciiValue;

	cout<<"\nInteger to Character: "<<endl;
	cout<<"Integer: "<<asciiValue<<endl;
	cout<<"Character: "<<letter<<endl;

	float price = 99.99f;

	int roundedPrice = static_cast<int>(price);

	cout<<"\nFloat to Integer: "<<endl;
	cout<<"Original: "<<price<<endl;
	cout<<"Converted: "<<roundedPrice<<endl;

	int a = 10;
	int b = 3;

	double result = static_cast<double>(a) / b;

	cout<<"\nExplicit Division: "<<endl;
	cout<<"Result: "<<result<<endl;

	return 0;
}