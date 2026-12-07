#include <iostream>
using namespace std;

enum Day
{
	MONDAY,
	TUESDAY,
	WEDNESDAY,
	THRUSDAY,
	FIRDAY,
	SATURDAY,
	SUNDAY
};

int main()
{
	Day today = WEDNESDAY;

	cout<<"Traditional Enum Example"<<endl;

	cout<<"Monday Value: "<<MONDAY<<endl;
	cout<<"Tuesday Value: "<<TUESDAY<<endl;
	cout<<"Wednesday Value: "<<WEDNESDAY<<endl;

	cout<<"\nToday: "<<today<<endl;

	if(today == WEDNESDAY)
	{
		cout<<"Today is Wednesday."<<endl;
	}

	return 0;
}
