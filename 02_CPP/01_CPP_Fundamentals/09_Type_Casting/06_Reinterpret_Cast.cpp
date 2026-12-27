#include <iostream>
#include <cstdint>
using namespace std;

int main()
{
	cout<<"Reinterpret Cast in C++"<<endl;
	cout<<"------------------------"<<endl;

	int number = 65;

	int* integerPointer = &number;

	unsigned char* bytePointer = reinterpret_cast<unsigned char*>(integerPointer);

	cout<<"\nInteger Value: "<<number<<endl;

	cout<<"First Byte Value: "<<static_cast<int>(*bytePointer)<<endl;

	int value = 100;

	uintptr_t address = reinterpret_cast<uintptr_t>(&value);

	cout<<"\nVariable Value: "<<value<<endl;

	cout<<"Address Representation: "<<address<<endl;

	int* originalPointer = &value;

	uintptr_t addressValue = reinterpret_cast<uintptr_t>(originalPointer);

	int* restoredPointer = reinterpret_cast<int*>(addressValue);

	cout<<"\nOriginal Pointer Value: "<<*originalPointer<<endl;

	cout<<"Restored Pointer Value: "<<*restoredPointer<<endl;

	return 0;
}