#ifndef WRONG_ANIMAL_HPP
#define WRONG_ANIMAL_HPP

#include <string>

class WrongAnimal
{
	protected:
		std::string type;
	public:
		// Orthodox Canonica Form
		WrongAnimal();
		WrongAnimal(const WrongAnimal& other);
		WrongAnimal& operator=(const WrongAnimal& other);
		~WrongAnimal();

		// Public member functions
		void makeSound() const;
		std::string getType() const;
};

#endif