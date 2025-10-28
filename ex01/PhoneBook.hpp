#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook
{
  public:
	PhoneBook();

	void add(const Contact &c);
	std::size_t getSize() const;
	bool tryGet(std::size_t idx, Contact &out) const;

	void printTable() const;

  private:
	Contact _contacts[8];
	std::size_t _next;
	std::size_t _count;
};

#endif
