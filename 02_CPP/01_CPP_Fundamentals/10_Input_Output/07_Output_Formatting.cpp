#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	double price = 1234.56789;
	double percentage = 85.5;

	cout<<"---- Output Formatting ----\n\n";

	cout<<"Default Price: "<<price<<endl;

	cout<<fixed<<setprecision(2);
	cout<<"Price (2 decimal places): "<<price<<endl;

	cout<<"\nWidth Formatting:\n";
	cout<<setw(15)<<"Name";
	cout<<setw(10)<<"Marks"<<endl;

	cout<<setw(15)<<"Hariom";
	cout<<setw(10)<<86<<endl;

	cout<<setw(15)<<"Ravi";
	cout<<setw(10)<<78<<endl;

	cout<<"\nAlignment:\n";
	cout<<left<<setw(25)<<"Left Align"<<endl;
	cout<<right<<setw(25)<<"Right Align"<<endl;

	cout<<"\nShow Positive Sign:\n";
	cout<<showpos<<100<<endl;

	cout<<noshowpos;
	cout<<"\nPercentage: "<<percentage<<"%\n";

	return 0;
}