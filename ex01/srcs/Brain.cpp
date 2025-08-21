#include "Brain.hpp"

Brain::Brain() {
	std::cout << "Brain constructed\n";
}

Brain::Brain(const Brain& other) {
	std::cout << "Brain copied\n";
	for (size_t i = 0; i < 100; ++i) ideas[i] = other.ideas[i];
}

Brain& Brain::operator=(const Brain& other) {
	std::cout << "Brain assigned\n";
	if (this != &other) {
		for (size_t i = 0; i < 100; ++i) ideas[i] = other.ideas[i];
	}
	return *this;
}

Brain::~Brain() {
	std::cout << "Brain destructed\n";
}

const std::string& Brain::getIdea(size_t i) const {
	static const std::string empty;
	return (i < 100) ? ideas[i] : empty;
}

void Brain::setIdea(size_t i, const std::string& idea) {
	if (i < 100) ideas[i] = idea;
}
