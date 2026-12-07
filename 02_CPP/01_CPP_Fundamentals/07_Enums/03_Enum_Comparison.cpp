#include <iostream>
using namespace std;

enum TrafficLight
{
	RED,
	YELLOW,
	GREEN
};

enum class ModernTrafficLight
{
	RED,
	YELLOW,
	GREEN
};

int main()
{
	cout<<"Traditional Enum vs Enum Class"<<endl;
	cout<<"-------------------------------"<<endl;

	TrafficLight light = GREEN;

	cout<<"Tradition Enum: "<<light<<endl;

	int traditionalValue = light;

	cout<<"Implicit Integer Conversion: "<< traditionalValue<<endl;

	ModernTrafficLight modernLight = ModernTrafficLight::GREEN;

	cout<<"\nEnum Class Value: "<<static_cast<int>(modernLight)<<endl;

	int modernValue = static_cast<int>(modernLight);

	cout<<"Explicit Integer Conversion: "<<modernValue<<endl;

	cout<<"\nTraditional GREEN: "<<GREEN<<endl;

	cout<<"Scoped GREEN: "<<static_cast<int>(ModernTrafficLight::GREEN)<<endl;

	return 0;
}