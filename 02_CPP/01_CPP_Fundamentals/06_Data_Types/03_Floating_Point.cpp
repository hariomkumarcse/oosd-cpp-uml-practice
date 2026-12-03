#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main()
{

	float floatNumber = 12.3456789f;
	double doubleNumber = 12.3456789012345;
	long double longDoubleNumber = 12.345678901234567L;

	cout<<"Floating Points Types"<<endl;
	cout<<"---------------------"<<endl;

	cout<<setprecision(15);

	cout<<"Float: "<<floatNumber<<endl;
	cout<<"Double: "<<doubleNumber<<endl;
	cout<<"Long Double: "<<longDoubleNumber<<endl;

	cout<<"\nSizes: "<<endl;

	cout<<"Float: "<<sizeof(float)<<" bytes"<<endl;
	cout<<"Double: "<<sizeof(double)<<" bytes"<<endl;
	cout<<"Long Double: "<<sizeof(long double)<<" bytes"<<endl;

	cout<<"\nPrecision (decimal digits):"<<endl;

	cout<<"Float: "<<numeric_limits<float>::digits10<<endl;

	cout<<"Double: "<<numeric_limits<double>::digits10<<endl;

	cout<<"Long Double: "<<numeric_limits<long double>::digits10<<endl;

	double result = 0.1 + 0.2;

	cout<<"\n0.1 + 0.2 = "<<setprecision(17)<<result<<endl;

	return 0;
}