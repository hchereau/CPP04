#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {
	std::cout << "=== Polymorphism with virtual ===\n";
	const Animal* meta = new Animal();
	const Animal* dog  = new Dog();
	const Animal* cat  = new Cat();

	std::cout << dog->getType() << "\n";
	std::cout << cat->getType() << "\n";

	cat->makeSound();  // Meow!
	dog->makeSound();  // Woof!
	meta->makeSound(); // Generic

	delete meta;
	delete dog;
	delete cat;

	std::cout << "\n=== Wrong polymorphism (no virtual) ===\n";
	const WrongAnimal* w = new WrongCat();
	std::cout << w->getType() << "\n";
	w->makeSound(); // Appelle WrongAnimal::makeSound (mauvais)
	delete w;

	std::cout << "\n=== Array test ===\n";
	const size_t N = 4;
	Animal* zoo[N];
	for (size_t i = 0; i < N; ++i) {
		zoo[i] = (i % 2 == 0) ? static_cast<Animal*>(new Dog())
							  : static_cast<Animal*>(new Cat());
	}
	for (size_t i = 0; i < N; ++i) {
		std::cout << "[" << i << "] " << zoo[i]->getType() << " -> ";
		zoo[i]->makeSound();
	}
	for (size_t i = 0; i < N; ++i) {
		delete zoo[i]; // destructeurs virtuels testés
	}

	return 0;
}
