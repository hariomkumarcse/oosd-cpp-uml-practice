#include<iostream>
#include<limits>
using namespace std;

int main()
{
	int age;

	cout<<"Enter your age: ";

	while(!(cin >> age) || age < 1 || age > 120)
	{
		if(cin.fail())
		{
			cerr<<"Invalid input! Please enter a number.\n";

			cin.clear();
			cin.ignore(
				numeric_limits<streamsize>::max(),'\n'
				);
		}

		else
		{
			cerr<<"Age must be between 1 and 120.\n";
		}

		cout<<"Enter your age again: ";
	}

	cout<<"Valid age entered: "<<age<<endl;

	return 0;
}