#include <iostream>
using namespace std;

void updateValue(int& value)
{
	value = 500;
}

int main()
{
	cout<<"Const Cast in C++ "<<endl;
	cout<<"-------------------"<<endl;

	int number = 100;

	const int& constReference = number;

	cout<<"\nBefore Modification: "<<endl;
	cout<<"Number: "<<number<<endl;

	int& normalReference = const_cast<int&>(constReference);

	normalReference = 200;

	cout<<"\nAfter Modification: "<<endl;
	cout<<"Number: "<<number<<endl;

	const int& anotherReference = number;

	updateValue(const_cast<int&>(anotherReference));

	cout<<"\nAfter Function Call: "<<endl;
	cout<<"Number: "<<number<<endl;

	return 0;
}