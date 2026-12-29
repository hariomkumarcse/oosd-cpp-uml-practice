#include <iostream>
using namespace std;

int main()
{
	int number;

	cout<<"Enter a positive number: ";
	cin>>number;

	if(number < 0)
	{
		cerr<<"Error: Negative number is not allowed.\n";
		return 1;
	}

	cout<<"You entered: "<<number<<endl;

	return 0;
}