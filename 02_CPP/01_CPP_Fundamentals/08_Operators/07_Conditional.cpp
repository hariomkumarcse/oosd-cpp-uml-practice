#include <iostream>
using namespace std;

int main()
{
	int a = 20;
	int b = 10;

	cout<<"Conditional Operator"<<endl;
	cout<<"---------------------"<<endl;

	int greater = (a > b) ? a : b;

	cout<<"Greater Number: "<<greater<<endl;

	int number = 15;

	string result = (number % 2 == 0) ? "Even" : "Odd";

	cout<<number<<" is"<<result<<endl;

	int age = 21;

	string eligibility = (age >= 10) ? "Eligible" : "Not Eligible";

	cout<<"Voting Status: "<<eligibility<<endl;

	int marks = 85;

	char grade = (marks >= 90) ? 'A' : 
			(marks >= 75) ? 'B' :
			(marks >= 60) ? 'C' : 'D';

	cout<<"Grade: "<<grade<<endl;

	return 0;
}