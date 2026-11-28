#include <iostream>
#include <string>
using namespace std;

int main()
{
	int age;

	age = 21;

	double percentage = 85.43;

	char grade = 'A';

	bool isStudent = true;

	string name = "Hariom";

	cout<<"Student Details"<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Age: "<<age<<endl;
	cout<<"Percentage: "<<percentage<<endl;
	cout<<"Grade: "<<grade<<endl;
	cout<<"Is Student: "<<boolalpha<<isStudent<<endl;

	age = 22;
	percentage = 90.09;

	cout<<"\nAfter Modification: "<<endl;
	cout<<"Age: "<<age<<endl;
	cout<<"Percentage: "<<percentage<<endl;

	return 0;
}