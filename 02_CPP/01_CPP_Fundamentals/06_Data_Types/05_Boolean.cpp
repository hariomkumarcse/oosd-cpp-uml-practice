#include <iostream>
using namespace std;

int main()
{
	bool isStudent = true;
	bool hasJob = false;

	cout<<boolalpha;

	cout<<"Boolean Variables"<<endl;
	cout<<"-----------------"<<endl;

	cout<<"Is Student: "<<isStudent<<endl;
	cout<<"Has Job: "<<hasJob<<endl;

	cout<<"\nLogical AND: "<<endl;
	cout<<(isStudent && hasJob)<<endl;

	cout<<"\nLogical OR: "<<endl;
	cout<<(isStudent || hasJob)<<endl;

	cout<<"\nLogical NOT: "<<endl;
	cout<<(!isStudent)<<endl;

	int age = 21;

	bool isAdult = age >= 18;

	cout<<"\nIs Adult: "<<isAdult<<endl;

	if(isAdult)
	{
		cout<<"Eligible for adult category."<<endl;
	}

	else
	{
		cout<<"Not eligible."<<endl;
	}
}