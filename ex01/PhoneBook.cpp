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

PhoneBook::Index PhoneBook::getSize() const
{
	return (_count);
}

bool PhoneBook::tryGet(Index idx, Contact &out) const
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

	for (Index i = 0; i < _count; ++i)
		_contacts[i].printSummary(i);
}