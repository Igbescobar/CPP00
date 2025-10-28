#include "PhoneBook.hpp"
#include <iomanip>
#include <iostream>

PhoneBook::PhoneBook() : _next(0), _count(0)
{
}

void PhoneBook::add(const Contact &c)
{
	_contacts[_next] = c;
	_next = (_next + 1) % 8;
	if (_count < 8)
		_count += 1;
}

std::size_t PhoneBook::getSize() const
{
	return (_count);
}

bool PhoneBook::tryGet(std::size_t idx, Contact &out) const
{
	if (idx >= _count)
		return (false);
	out = _contacts[idx];
	return (true);
}

void PhoneBook::printTable() const
{
	std::cout << "|" << std::setw(10) << "Index"
				<< "|" << std::setw(10) << "Name"
				<< "|" << std::setw(10) << "Surname"
				<< "|" << std::setw(10) << "Nickname"
				<< "|\n";

	for (std::size_t i = 0; i < _count; ++i)
	{
		_contacts[i].printSummary(i);
	}
}