#include "Dog.hpp"
#include "Cat.hpp"

int main() {
	std::cout << "=== Zoo polymorphique ===\n";
	const size_t N = 4;
	Animal* zoo[N];

	// moitié chiens, moitié chats
	for (size_t i = 0; i < N / 2; ++i)
		zoo[i] = new Dog();
	for (size_t i = N / 2; i < N; ++i)
		zoo[i] = new Cat();

	// sons polymorphiques
	for (size_t i = 0; i < N; ++i) {
		std::cout << "[" << i << "] " << zoo[i]->getType() << " -> ";
		zoo[i]->makeSound();
	}

	// test deep copy sur Dog
	std::cout << "\n=== Deep copy Dog ===\n";
	Dog* d1 = new Dog();
	d1->setIdea(0, "Chase the ball");
	Dog* d2 = new Dog(*d1);   // appel copy ctor
	d1->setIdea(0, "Guard the house");

	std::cout << "d1 idea[0] = " << d1->getIdea(0) << '\n';
	std::cout << "d2 idea[0] = " << d2->getIdea(0) << '\n';

	delete d1;
	delete d2;

	// test deep copy sur Cat
	std::cout << "\n=== Deep copy Cat ===\n";
	Cat* c1 = new Cat();
	c1->setIdea(0, "Sleep on the sofa");
	Cat* c2 = new Cat(*c1);   // appel copy ctor
	c1->setIdea(0, "Scratch the curtains");

	std::cout << "c1 idea[0] = " << c1->getIdea(0) << '\n';
	std::cout << "c2 idea[0] = " << c2->getIdea(0) << '\n';

	delete c1;
	delete c2;

	// destruction polymorphique
	std::cout << "\n=== Delete zoo ===\n";
	for (size_t i = 0; i < N; ++i)
		delete zoo[i];

	return 0;
}

