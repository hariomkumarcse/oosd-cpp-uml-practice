#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
	string studentName;
	int rollNumber;
	char grade;
	double percentage;
	bool isPassed;

	cout<<"Enter student name: ";
	getline(cin, studentName);

	cout<<"Enter roll number: ";
	cin>>rollNumber;

	cout<<"Enter grade: ";
	cin>>grade;	

	cout<<"Enter percentage: ";
	cin>>percentage;

	isPassed = percentage >= 40;

	cout<<"\n-------- Student Report ---------"<<endl;

	cout<<"Name: "<<studentName<<endl;
	cout<<"Roll Number: "<<rollNumber<<endl;
	cout<<"Grade: "<<grade<<endl;

	cout<<fixed<<setprecision(2);
	cout<<"Percentage: "<<percentage<<"%"<<endl;

	cout<<boolalpha;
	cout<<"Passed: "<<isPassed<<endl;

	cout<<"----------- Data Type Sizes --------"<<endl;

	cout<<"Name: "<<sizeof(studentName)<<" bytes"<<endl;
	cout<<"Roll Number: "<<sizeof(rollNumber)<<" bytes"<<endl;
	cout<<"Grade: "<<sizeof(grade)<<" bytes"<<endl;
	cout<<"Percentage: "<<sizeof(percentage)<<" bytes"<<endl;
	cout<<"Passed: "<<sizeof(isPassed)<<" bytes"<<endl;

	return 0;
}