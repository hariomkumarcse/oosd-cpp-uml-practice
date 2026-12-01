#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	const double RATE_PER_UNIT = 7.50;
	const double FIXED_CHARGE = 50.0;

	string customerName;
	int customerId;
	double unitsConsumed;

	cout<<"Enter customer name: ";
	getline(cin, customerName);
	
	cout<<"Enter customer ID: ";
	cin>>customerId;

	cout<<"Enter unites consumed: ";
	cin>>unitsConsumed;

	double electricityCost = unitsConsumed * RATE_PER_UNIT;

	double totalBill = electricityCost + FIXED_CHARGE;

	cout<<fixed<<setprecision(2);

	cout << "\n========== Electricity Bill ==========" << endl;

    	cout << "Customer Name: " << customerName << endl;
    	cout << "Customer ID: " << customerId << endl;
    	cout << "Units Consumed: " << unitsConsumed << endl;
    	cout << "Rate Per Unit: Rs. " << RATE_PER_UNIT << endl;
    	cout << "Electricity Cost: Rs. " << electricityCost << endl;
    	cout << "Fixed Charge: Rs. " << FIXED_CHARGE << endl;

    	cout << "--------------------------------------" << endl;
    	cout << "Total Bill: Rs. " << totalBill << endl;

    	cout << "======================================" << endl;

    	return 0;
}