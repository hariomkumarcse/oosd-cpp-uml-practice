#include <iostream>
#include <bitset>
using namespace std;

int main()
{
	unsigned int a = 5;
	unsigned int b = 3;

	cout<<"Bitwise Operators"<<endl;
	cout<<"-----------------"<<endl;

	cout<<"a = "<<a<<" ("<<bitset<4>(a)<<" )"<<endl;

	cout<<"b = "<<b<<" ("<<bitset<4>(b)<<" )"<<endl;

	cout<<"\nBitwise AND (&): "<<(a&b)<<endl;

	cout<<"Bitwise OR (|): "<<(a|b)<<endl;

	cout<<"Bitwise XOR (^): "<<(a^b)<<endl;

	cout<<"Left Shift (a<<1): "<<(a<<1)<<endl;

	cout<<"Right Shift (a>>1): "<<(a>>1)<<endl;

	cout<<"\nBinary Results: "<<endl;

	cout << "AND: " << bitset<4>(a & b) << endl;
	cout << "OR: " << bitset<4>(a | b) << endl;
    	cout << "XOR: " << bitset<4>(a ^ b) << endl;
   	cout << "Left Shift: " << bitset<4>(a << 1) << endl;
    	cout << "Right Shift: " << bitset<4>(a >> 1) << endl;

	return 0;
}