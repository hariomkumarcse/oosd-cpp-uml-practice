#include <iostream>
#include <limits>
using namespace std;

int main()
{
	signed int signedNumber = -100;

	unsigned int unsignedNumber = 100;

	short int shortNumber = 200;

	long int longNumber = 100000L;

	long long int veryLargeNumber = 90000000000LL;

	cout<<"Type Modifiers in C++"<<endl;
	cout<<"----------------------"<<endl;

	cout<<"Singed: "<<signedNumber<<endl;
	cout<<"Unsigned: "<<unsignedNumber<<endl;
	cout<<"Short: "<<shortNumber<<endl;
	cout<<"Long: "<<longNumber<<endl;
	cout<<"Long Long: "<<veryLargeNumber<<endl;

	cout<<"\nSizes: "<<endl;

	cout<<"Singed Int: "<<sizeof(signed int)<<" bytes"<<endl;
	cout<<"Unsigned Int: "<<sizeof(unsigned int)<< " bytes"<<endl;
	cout<<"Short Int: "<<sizeof(short int)<<" bytes"<<endl;
	cout<<"Long Int: "<<sizeof(long int)<<" bytes"<<endl;
	cout<<"Long Long Int: "<<sizeof(long long int)<<" bytes"<<endl;

	cout<<"\nUnsigned Integer Maximum: "<< numeric_limits<unsigned int>::max()<<endl;

	return 0;
}