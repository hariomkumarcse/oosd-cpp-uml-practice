#include <iostream>
using namespace std;

enum class Direction
{
	NORTH,
	SOUTH,
	EAST,
	WEST
};

enum class Status
{
	PENDING,
	APPROVED,
	REJECTED
};

int main()
{
	Direction currentDirection = Direction::NORTH;

	Status applicationStatus =Status::APPROVED;

	cout<<"Enum Class Example"<<endl;

	if(currentDirection == Direction::NORTH)
	{
		cout<<"Moving North."<<endl;
	}

	if(applicationStatus == Status::APPROVED)
	{
		cout<<"Application Approved."<<endl;
	}

	cout<<"\nDirection Value: "<<static_cast<int>(applicationStatus)<<endl;

	return 0;
}