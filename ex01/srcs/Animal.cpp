#include "Animal.hpp"

Animal::Animal() : type("Animal") {
	std::cout << "Animal constructed\n";
}

Animal::Animal(const Animal& other) : type(other.type) {
	std::cout << "Animal copied\n";
}

Animal& Animal::operator=(const Animal& other) {
	std::cout << "Animal assigned\n";
	if (this != &other)
		this->type = other.type;
	return *this;
}

Animal::~Animal() {
	std::cout << "Animal destructed\n";
}

const std::string& Animal::getType() const {
	return type;
}

void Animal::makeSound() const {
	std::cout << "* Generic animal sound *\n";
}
