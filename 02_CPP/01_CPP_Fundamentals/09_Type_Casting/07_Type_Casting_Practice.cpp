#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	string studentName;
	int rollNumber;

	int subject1, subject2, subject3;

	cout<<"Enter Student Name: ";
	getline(cin, studentName);

	cout<<"Enter Roll Number: ";
	cin>>rollNumber;

	cout<<"Enter marks in three subjects: ";
	cin >> subject1 >> subject2 >> subject3;

	int totalMarks = subject1 + subject2 + subject3;

	double percentage = static_cast<double>(totalMarks) / 300 * 100;

	int roundedPercentage = static_cast<int>(percentage);

	char grade = (percentage >= 90) ? 'A':
			(percentage >= 75) ? 'B':
			(percentage >= 60) ? 'C':
			(percentage >= 40) ? 'D' : 'F';

	cout<<fixed<<setprecision(2);

	cout<<"\n---------Student Report ----------"<<endl;

	cout<<"Name: "<<studentName<<endl;
	cout<<"Roll Number: "<<rollNumber<<endl;

	cout<<"Total Marks: "<<totalMarks<<"/300"<<endl;

	cout<<"Percentage: "<<percentage<<"%"<<endl;

	cout<<"Integer Percentage: "<<roundedPercentage<<"%"<<endl;

	cout<<"Grade: "<<grade<<endl;

	if(percentage >= 40)
	{
		cout<<"Result: PASS"<<endl;
	}
	else
	{
		cout<<"Result: FAIL"<<endl;
	}

	cout<<"--------------------------"<<endl;

	return 0;
}