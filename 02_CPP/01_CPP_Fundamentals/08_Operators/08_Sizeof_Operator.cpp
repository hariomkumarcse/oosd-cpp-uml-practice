#include <iostream>
using namespace std;

int main()
{
	cout<<"Sizeof Operator"<<endl;
	cout<<"---------------"<<endl;

	cout << "int: " << sizeof(int) << " bytes" << endl;
    	cout << "char: " << sizeof(char) << " bytes" << endl;
	cout << "float: " << sizeof(float) << " bytes" << endl;
	cout << "double: " << sizeof(double) << " bytes" << endl;
	cout << "bool: " << sizeof(bool) << " bytes" << endl;


	int number = 100;
	double decimal = 25.5;

	cout << "\nVariable Sizes:" << endl;

	cout << "number: " << sizeof(number) << " bytes" << endl;
	cout << "decimal: " << sizeof(decimal) << " bytes" << endl;


	int numbers[5] = {10, 20, 30, 40, 50};

	cout << "\nArray Size:" << endl;

	cout << "Total: " << sizeof(numbers) << " bytes" << endl;

	cout << "Element: "
		<< sizeof(numbers[0]) << " bytes" << endl;

	cout << "Elements: "
		<< sizeof(numbers) / sizeof(numbers[0]) << endl;

	cout << "\nExpression Size:" << endl;

	cout << "sizeof(number + decimal): "
		<< sizeof(number + decimal) << " bytes" << endl;

	return 0;
}