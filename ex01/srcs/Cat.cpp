#include "Cat.hpp"

Cat::Cat() : _brain(new Brain()) {
	type = "Cat";
	std::cout << "Cat constructed\n";
}

Cat::Cat(const Cat& other) : Animal(other), _brain(new Brain(*other._brain)) {
	std::cout << "Cat copied\n";
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat assigned\n";
	if (this != &other) {
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

Cat::~Cat() {
	delete _brain;
	std::cout << "Cat destructed\n";
}

void Cat::makeSound() const {
	std::cout << "Meow!\n";
}

void Cat::setIdea(size_t i, const std::string& idea) { _brain->setIdea(i, idea); }
const std::string& Cat::getIdea(size_t i) const { return _brain->getIdea(i); }
