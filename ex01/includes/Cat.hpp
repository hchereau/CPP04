#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal {
public:
	Cat();
	Cat(const Cat& other);
	Cat& operator=(const Cat& other);
	virtual ~Cat();

	virtual void makeSound() const;

	void setIdea(size_t i, const std::string& idea);
	const std::string& getIdea(size_t i) const;

private:
	Brain* _brain;
};

#endif

