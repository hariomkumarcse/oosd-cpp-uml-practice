#include <iostream>
#include <limits>
using namespace std;

int main()
{
	short shortNumber = 100;
	int integerNumber = 50000;
	long longNumber = 1000000L;
	long long bigNumber = 9000000000LL;

	unsigned int positiveNumber = 4000;

	cout<<"Integer Types in C++"<<endl;
	cout<<"---------------------"<<endl;

	cout<<"Short: "<<shortNumber<<endl;
	cout<<"Int: "<<integerNumber<<endl;
	cout<<"Long: "<<longNumber<<endl;
	cout<<"Long Long: "<<bigNumber<<endl;
	cout<<"Unsigned Int: "<<positiveNumber<<endl;

	cout<<"\nSize of Integer Types: "<<endl;

	cout<<"Short: "<<sizeof(short)<<" bytes"<<endl;
	cout<<"int : "<<sizeof(int)<<" bytes"<<endl;
	cout<<"long: "<<sizeof(long)<<" bytes"<<endl;
	cout<<"long long: "<<sizeof(long long)<<" bytes"<<endl;

	cout<<"\nInteger Limits: "<<endl;
	
	cout<<"Int Minimum: "<<numeric_limits<int>::min()<<endl;
	cout<<"Int Maximum: "<<numeric_limits<int>::max()<<endl;

	cout<<"Unsigned Int Maximum: "
		<<numeric_limits<unsigned int>::max()<<endl;

	return 0;
}