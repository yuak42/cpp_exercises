#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal
{
	protected:
		std::string type;
	public:
		// Orthodox Canonica Form
		Animal();
		Animal(const Animal& other);
		Animal& operator=(const Animal& other);
		virtual ~Animal();

		// Public member functions
		virtual void makeSound() const = 0;
		std::string getType() const;
};

#endif