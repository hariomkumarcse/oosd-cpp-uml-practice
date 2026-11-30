#include <iostream>
using namespace std;

constexpr int square(int number)
{
	return number * number;
}

int main()
{
	constexpr int NUMBER = 5;
	constexpr int RESULT = square(NUMBER);

	cout<<"Number: "<<NUMBER<<endl;
	cout<<"Square: "<<RESULT<<endl;

	constexpr int WIDTH = 10;
	constexpr int HEIGHT = 5;
	constexpr int AREA = WIDTH * HEIGHT;

	cout<<"Rectangle Width: "<<WIDTH<<endl;
	cout<<"Rectangle Height: "<<HEIGHT<<endl;
	cout<<"Rectangle Area: "<<AREA<<endl;

	int userNumber;

	cout<<"\nEnter a number: ";
	cin>>userNumber;

	int runtimeResult = square(userNumber);

	cout<<"Square at runtime: "<<runtimeResult<<endl;

	return 0;
}