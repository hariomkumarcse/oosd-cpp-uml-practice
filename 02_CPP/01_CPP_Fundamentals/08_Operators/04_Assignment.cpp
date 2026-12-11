#include <iostream>
using namespace std;

int main()
{
	int number = 10;

	cout<<"Assignment Operators"<<endl;
	cout<<"--------------------"<<endl;

	cout<<"Initial Value: "<<number<<endl;

	number = 20;
	cout<<"\nAfter = : "<<number<<endl;

	number += 5;
	cout<<"After += : "<<number<<endl;

	number -= 3;
	cout<<"After -= : "<<number<<endl;

	number *= 2;
	cout<<"After *= : "<<number<<endl;

	number /= 4;
	cout<<"After /= : "<<number<<endl;

	number %= 3;
	cout<<"After %= : "<<number<<endl;

	return 0;
}