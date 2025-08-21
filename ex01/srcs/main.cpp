#include "Dog.hpp"
#include "Cat.hpp"

int main() {
	// Tableau polymorphique
	const size_t N = 4;
	Animal* zoo[N];

	for (size_t i = 0; i < N / 2; ++i)	  zoo[i] = new Dog();
	for (size_t i = N / 2; i < N; ++i)	  zoo[i] = new Cat();

	// Sons
	for (size_t i = 0; i < N; ++i) {
		std::cout << i << ": " << zoo[i]->getType() << " -> ";
		zoo[i]->makeSound();
	}

	// Test de deep copy
	Dog* d1 = new Dog();
	d1->setIdea(0, "Chase the ball");
	Dog* d2 = new Dog(*d1);		// copy ctor (deep)
	d1->setIdea(0, "Guard the house");

	std::cout << "d1 idea[0] = " << d1->getIdea(0) << '\n';
	std::cout << "d2 idea[0] = " << d2->getIdea(0) << '\n'; // doit rester "Chase the ball"

	delete d1;
	delete d2;

	// Delete polymorphique propre
	for (size_t i = 0; i < N; ++i) delete zoo[i];

	return 0;
}
