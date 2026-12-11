#include <iostream>
using namespace std;

int main()
{
	int age = 21;
	bool hasIdentityCard = true;
	bool hasPermission = false;

	cout<<boolalpha;

	cout<<"Logical Operators"<<endl;
	cout<<"-----------------"<<endl;

	bool canEnter = (age >= 18) && hasIdentityCard;

	cout<<"Can Enter: "<<canEnter<<endl;

	bool canAccess = hasIdentityCard || hasPermission;

	cout<<"Can Access: "<<canAccess<<endl;

	bool isNotEligible = !(age >= 18);

	cout<<"Is Not Eligible: "<<isNotEligible<<endl;

	bool result = (age>=18) && hasIdentityCard && !hasPermission;

	cout<<"Combined Result: "<<result<<endl;

	int number = 0;

	bool check = (number != 0) && (100 / number > 5);

	cout<<"Short Circuit Result: "<<check<<endl;

	return 0;
}