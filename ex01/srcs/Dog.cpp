#include "Dog.hpp"

Dog::Dog() : _brain(new Brain()) {
	type = "Dog";
	std::cout << "Dog constructed\n";
}

Dog::Dog(const Dog& other) : Animal(other), _brain(new Brain(*other._brain)) {
	std::cout << "Dog copied\n";
}

Dog& Dog::operator=(const Dog& other) {
	std::cout << "Dog assigned\n";
	if (this != &other) {
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

Dog::~Dog() {
	delete _brain;
	std::cout << "Dog destructed\n";
}

void Dog::makeSound() const {
	std::cout << "Woof!\n";
}

void Dog::setIdea(size_t i, const std::string& idea) { _brain->setIdea(i, idea); }
const std::string& Dog::getIdea(size_t i) const { return _brain->getIdea(i); }

