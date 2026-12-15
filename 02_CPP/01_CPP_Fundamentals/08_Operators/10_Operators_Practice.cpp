#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	double num1, num2;
	char operation;

	cout<<"------- Simple Calculator ---------"<<endl;

	cout<<"Enter first number: ";
	cin>>num1;

	cout<<"Enter second number: ";
	cin>>num2;

	cout<<"Enter operator (+, -, *, /, %): ";
	cin>>operation;

	double result = 0;

	switch (operation)
	{
		case '+':
			result = num1 + num2;
			break;

		case '-':
			result = num1 - num2;
			break;

		case '*':
			result = num1 * num2;
			break;

		case '/':
			if (num2 == 0)
			{
				cout << "Error: Division by zero!" << endl;
				return 1;
			}

			result = num1 / num2;
			break;

		case '%':
			if (num2 == 0)
			{
				cout << "Error: Division by zero!" << endl;
				return 1;
			}

			result = static_cast<int>(num1) %
			static_cast<int>(num2);
			break;

		default:
			cout << "Invalid operator!" << endl;
			return 1;
	}

	cout << fixed << setprecision(2);

	cout << "\nResult: " << result << endl;

	cout << "Is Positive: " << boolalpha << (result > 0) << endl;
	cout << "Is Negative: " << (result < 0) << endl;
	cout << "Is Zero: " << (result == 0) << endl;

	int integerResult = static_cast<int>(result);

	string type = (integerResult % 2 == 0)
                  ? "Even"
                  : "Odd";

	cout << "Integer Result is: " << type << endl;

	cout << "=======================================" << endl;

	return 0;
}