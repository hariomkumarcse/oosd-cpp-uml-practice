#include <iostream>
using namespace std;

int main()
{
	cout<<"Implicit Type Conversion"<<endl;
	cout<<"------------------------"<<endl;

	int number = 100;
	double decimal = number;

	cout<<"\nInteger to Double: "<<endl;
	cout<<"Integer: "<<number<<endl;
	cout<<"Double: "<<decimal<<endl;

	char letter = 'A';
	int asciiValue = letter;

	cout<<"\nCharacter to Integer: "<<endl;
	cout<<"Character: "<<letter<<endl;
	cout<<"ASCII Value: "<<asciiValue<<endl;

	float floatValue = 12.5f;
	double doubleValue = floatValue;

	cout<<"\nFloat at Double: "<<endl;
	cout<<"Float: "<<floatValue<<endl;
	cout<<"Double: "<<doubleValue<<endl;

	int a = 10;
	int b = 3;

	double result = a / static_cast<double>(b);

	cout<<"\nDivision: "<<endl;
	cout<<"Result: "<<result<<endl;

	int x = 10;
	double y = 5.5;

	double sum = x + y;

	cout<<"\nArithmetic Conversion: "<<endl;
	cout<<"Sum: "<<sum<<endl;

	return 0;
}