#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook
{
  public:
	typedef std::size_t Index;
	PhoneBook();

	void add(const Contact &c);
	Index getSize() const;
	bool tryGet(Index idx, Contact &out) const;

	void printTable() const;

  private:
	Contact _contacts[8];
	Index _next;
	Index _count;
};

#endif
