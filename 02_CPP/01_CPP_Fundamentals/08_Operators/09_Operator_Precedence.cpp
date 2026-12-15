#include <iostream>
using namespace std;

int main()
{
	cout<<"Operator Percentage"<<endl;
	cout<<"-------------------"<<endl;

	int result1 = 10 + 5 * 2;

	cout<<"\n10 + 5 * 2 = "<<result1<<endl;

	int result2 = (10+5) * 2;

	cout<<"(10 + 5) * 2 = "<<result2<<endl;

	int result3 = 20/5 * 2;

	cout<<"20 / 5 * 2 = "<<result3<<endl;

	bool result4 = 10 > 5 && 20 > 15;

	cout<<boolalpha;
	cout<<"10 > 5 && 20 > 15 = "<<result4<<endl;

	bool result5 = true || false && false;

	cout<<"true || false && false = "<<result5 <<endl;

	int a, b, c;

	a=b=c=50;

	cout<<"\nRight Associativity: "<<endl;
	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;
	cout<<"c = "<<c<<endl;

	return 0;
}