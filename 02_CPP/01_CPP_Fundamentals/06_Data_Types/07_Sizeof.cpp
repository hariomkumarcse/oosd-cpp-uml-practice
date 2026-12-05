#include <iostream>
using namespace std;

int main()
{
	int number = 100;
	float decimal = 10.5f;
	double largeDecimal = 20.235;
	char character = 'A';
	bool status = true;

	cout<<"Sizeof Operator"<<endl;
	cout<<"----------------"<<endl;

	cout << "int: " << sizeof(int) << " bytes" << endl;
	cout << "float: " << sizeof(float) << " bytes" << endl;
	cout << "double: " << sizeof(double) << " bytes" << endl;
	cout << "char: " << sizeof(char) << " bytes" << endl;
	cout << "bool: " << sizeof(bool) << " bytes" << endl;

	cout << "\nVariable Sizes:" << endl;

	cout << "number: " << sizeof(number) << " bytes" << endl;
	cout << "decimal: " << sizeof(decimal) << " bytes" << endl;
	cout << "largeDecimal: " << sizeof(largeDecimal) << " bytes" << endl;
	cout << "character: " << sizeof(character) << " bytes" << endl;
	cout << "status: " << sizeof(status) << " bytes" << endl;

	// Array size
	int numbers[5] = {10, 20, 30, 40, 50};

	cout << "\nArray Information:" << endl;
	cout << "Total Array Size: " << sizeof(numbers) << " bytes" << endl;

	cout << "Single Element Size: "
         	<< sizeof(numbers[0]) << " bytes" << endl;

	cout << "Number of Elements: "
         	<< sizeof(numbers) / sizeof(numbers[0]) << endl;

	return 0;
}