#include <iostream>
using namespace std;

int main()
{
	int number = 10;

	cout<<"Increment and Decrement Operators"<<endl;
	cout<<"---------------------------------"<<endl;

	cout<<"\nPre-increment: "<<endl;

	cout<<"Before: "<<number<<endl;
	cout<<"Result: "<<++number<<endl;
	cout<<"After: "<<number<<endl;

	cout<<"\nPost-Increment: "<<endl;

	cout<<"Before: "<<number<<endl;
	cout<<"Result: "<<number--<<endl;
	cout<<"After: "<<number<<endl;

	return 0;
}