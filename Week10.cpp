#include <iostream>

using namespace std;

/*

In this activity, you will learn to use polymorphism methods that will help you in the final assessment.

Instructions :

    Animal Hierarchy : Create a class 'Animal' with virtual functions makeSound() and move().
    Derive classes Dog and Cat from Animal, each overriding makeSound() and move() with appropriate behaviours.
    Demonstrate polymorphism by storing instances of these derived classes in an array of pointers to Animal objects and calling their respective functions.
*/


class Animal
{ 
public: 
    virtual void makeSound() = 0; // Pure virtual function
    virtual void move() = 0;      // Pure virtual function
};

class Dog : public Animal
{
public:
    void makeSound() override
    {
        cout << "BARK BARK!" << endl;
    }

    void move() override
    {
        cout << "The dog is running in the park." << endl;
    }
};

class Cat : public Animal
{
public:
    void makeSound() override
    {
        cout << "Meow! Prrr" << endl;
    }

    void move() override
    {
        cout << "The cat is prowling silently." << endl;
    }
};

int main()
{           
	Animal* animals[2]; // Array of pointers to Animal objects
    animals[0] = new Dog(); // Create a Dog object
    animals[1] = new Cat(); // Create a Cat object
	for (int i = 0; i < 2; ++i) // for loop to iterate through the array of Animal pointers
    {
        animals[i]->makeSound(); // Call makeSound() for each animal
        animals[i]->move();      // Call move() for each animal
    }
    // Clean up memory
    for (int i = 0; i < 2; ++i)
    {
        delete animals[i]; // Delete each animal object
    }
	return 0;   
}
