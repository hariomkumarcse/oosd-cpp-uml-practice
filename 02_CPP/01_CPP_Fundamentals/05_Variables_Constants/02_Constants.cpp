#include <iostream>
using namespace std;

int main()
{
	const int MAX_STUDENTS = 60;

	const double PI = 3.142;

	const char GRADE = 'A';

	double radius = 5.0;
	double area = PI * radius * radius;

	cout<<"Maximum Students: "<<MAX_STUDENTS<<endl;
	cout<<"PI: "<<PI<<endl;
	cout<<"Grade: "<<GRADE<<endl;
	cout<<"Circle Radius: "<<radius<<endl;
	cout<<"Circle Area: "<<area<<endl;

	return 0;
}