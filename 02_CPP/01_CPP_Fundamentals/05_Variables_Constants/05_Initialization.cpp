#include <iostream>
using namespace std;

int main()
{
	int number1 = 10;

	int number2(20);

	int number3(30);

	int number4{};

	int a = 5, b = 10, c = 15;

	cout<<"Copy Initialization: "<<number1<<endl;
	cout<<"Direct Initialization: "<<number2<<endl;
	cout<<"Uniform Initialization: "<<number3<<endl;
	cout<<"Default Initialization: "<<number4<<endl;

	cout<<"\nMultiple Variables: "<<endl;
	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;
	cout<<"c = "<<c<<endl;

	return 0;
}