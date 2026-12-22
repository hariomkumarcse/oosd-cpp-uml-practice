#include <iostream>
using namespace std;

int main()
{
	cout<<"Static Cast in C++"<<endl;
	cout<<"-------------------"<<endl;

	double price = 99.75;

	int integerPrice = static_cast<int>(price);

	cout<<"\nDouble to Integer: "<<endl;
	cout<<"Price: "<<price<<endl;
	cout<<"Integer Price: "<<integerPrice<<endl;

	int number = 50;

	double decimal = static_cast<double>(number);

	cout<<"\nInteger to Double: "<<endl;
	cout<<"Number: "<<number<<endl;
	cout<<"Decimal: "<<decimal<<endl;

	char grade = 'A';

	int gradeCode = static_cast<int>(grade);

	cout<<"\nCharacter to Integer: "<<endl;
	cout<<"Grade: "<<grade<<endl;
	cout<<"Character Code: "<<gradeCode<<endl;

	int code = 66;

	char character = static_cast<char>(code);

	cout<<"\nInteger to Character: "<<endl;
	cout<<"Code: "<<code<<endl;
	cout<<"Character: "<<character<<endl;

	int a = 10;
	int b = 4;

	double result = static_cast<double>(a) / b;

	cout<<"\nDivision Result: "<<result<<endl;

	return 0;
}