#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

int main()
{
	string name;
	int rollNumber;

	double subject1, subject2, subject3;
	double total, percentage;

	cout<<"---- Student Marksheet ----\n\n";

	cout<<"Enter student name: ";
	getline(cin, name);

	cout<<"Enter roll number: ";

	while(!(cin >> rollNumber) || rollNumber <= 0)
	{
		cerr<<"Invalid roll number: Enter a positive integer: ";

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}

	cout<<"\nEnter marks for three subjects (0 - 100).\n";

	cout<<"Subject 1: ";
	while(!(cin >> subject1) || subject1 < 0 || subject1 > 100)
	{
		cerr<<"Invalid marks! Enter between 0 and 100: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}

	cout<<"Subject 2: ";
	while(!(cin >> subject2) || subject2 < 0 || subject2 > 100)
	{
		cerr<<"Invalid marks! Enter between 0 and 100: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}

	cout<<"Subject 3: ";
	while(!(cin >> subject3) || subject3 < 0 || subject3 > 100)
	{
		cerr<<"Invalid marks! Enter between 0 and 100: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}

	total = subject1 + subject2 + subject3;
	percentage = total / 3.0;

	cout<<"\n\n ----- Marksheet -----\n";

	cout<<"Student Name: "<<name<<endl;
	cout<<"Roll Number: "<<rollNumber<<endl;

	cout<<fixed<<setprecision(2);

	cout<<"\nSubject 1 : "<<subject1<<endl;
	cout<<"Subject 2 : "<<subject2<<endl;
	cout<<"Subject 3 : "<<subject3<<endl;

	cout<<"------------------------\n";
	cout<<"Total Marks: "<<total<< " / 300\n";
	cout<<"Percentage: "<<percentage<<"%\n";

	if(subject1 >= 33 && subject2 >= 33 && subject3 >= 33)
	{
		cout<<"Result : PASS\n";
	}

	else
	{
		cout<<"Result : FAIL\n";
	}

	cout<<"--------------------------";

	return 0;
}