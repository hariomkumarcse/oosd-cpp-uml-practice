#include <iostream>
using namespace std;

void displayNumber(const int number)
{
	cout<<"Number: "<<number<<endl;
}

void displayValue(const int& value)
{
	cout<<"Reference Value: "<<value<<endl;
}

int main()
{
	const int MAX_AGE = 100;

	int age = 21;

	const int& ageReference = age;

	cout<<"Maximum Age: "<<MAX_AGE<<endl;
	cout<<"Original Age: "<<age<<endl;
	cout<<"Age Reference: "<<ageReference<<endl;

	age = 25;

	cout<<"\nAfter modifying age: "<<endl;
	cout<<"Age: "<<age<<endl;
	cout<<"Reference: "<<ageReference<<endl;

	displayNumber(age);
	displayValue(age);

	return 0;
}