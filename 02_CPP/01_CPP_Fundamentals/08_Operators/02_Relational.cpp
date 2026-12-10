#include <iostream>
using namespace std;

int main()
{
	int a = 20;
	int b = 10;

	cout<<boolalpha;

	cout<<"Relational Operators"<<endl;
	cout<<"--------------------"<<endl;

	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;

	cout<<"\na == b: "<<(a==b)<<endl;

	cout<<"a != b: "<<(a != b)<<endl;

	cout<<"a > b: "<<(a>b)<<endl;

	cout<<"a < b: "<<(a<b)<<endl;

	cout<<"a >= b: "<<(a>=b)<<endl;

	cout<<"a <= b: "<<(a<=b)<<endl;

	return 0;
}