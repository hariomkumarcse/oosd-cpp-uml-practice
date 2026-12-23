#include <iostream>
using namespace std;

class Animal
{
	public:
		virtual void sound()
		{
			cout<<"Animal marks a sound."<<endl;
		}

		virtual ~Animal() = default;
};

class Dog : public Animal
{
	public:
		void sound() override
		{
			cout<<"Dog barks."<<endl;
		}

		void fetch()
		{
			cout<<"Dog is fetching a ball."<<endl;
		}
};

class Cat : public Animal
{
	public:
		void sound() override
		{
			cout<<"Cat meows."<<endl;
		}
};

int main()
{
	cout<<"Dynamic Cast in C++"<<endl;
	cout<<"-------------------"<<endl;

	Dog dog;
	Cat cat;

	Animal* animalPointer = &dog;

	animalPointer->sound();

	Dog* dogPointer = dynamic_cast<Dog*>(animalPointer);

	if(dogPointer != nullptr)
	{
		cout<<"\nDownCasting Successful!"<<endl;
		dogPointer->fetch();
	}

	animalPointer = &cat;

	Dog* failedPointer = dynamic_cast<Dog*>(animalPointer);

	if(failedPointer == nullptr)
	{
		cout<<"\nDowncasting Failed!"<<endl;
		cout<<"Object is not a Dog."<<endl;
	}

	try
	{
		Animal& animalReference = cat;

		Dog& reference = dynamic_cast<Dog&>(animalReference);

		reference.fetch();
	}

	catch(const bad_cast& error)
	{
		cout<<"\nReference Casting Failed: " << error.what() << endl;
	}

	return 0;
}