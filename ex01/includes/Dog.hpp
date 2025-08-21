#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal {
public:
	Dog();
	Dog(const Dog& other);
	Dog& operator=(const Dog& other);
	virtual ~Dog();

	virtual void makeSound() const;

	// Bonus utile pour tester la deep copy
	void setIdea(size_t i, const std::string& idea);
	const std::string& getIdea(size_t i) const;

private:
	Brain* _brain;
};

#endif

