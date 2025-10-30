#include "Contact.hpp"
#include <iomanip>
#include <iostream>

std::string truncateTo(const std::string &s, std::size_t width)
{
	if (s.size() > width)
		return (s.substr(0, width - 1) + ".");
	return (s);
}

Contact::Contact()
{
}

Contact::Contact(StringRef first, StringRef last, StringRef nick,
	StringRef phone, StringRef secret) : _name(first), _lastName(last),
	_nickName(nick), _phoneNumber(phone), _darkestSecret(secret)
{
}

Contact::StringRef Contact::getName() const
{
	return (_name);
}

Contact::StringRef Contact::getLastName() const
{
	return (_lastName);
}

Contact::StringRef Contact::getNickName() const
{
	return (_nickName);
}

Contact::StringRef Contact::getSecret() const
{
	return (_darkestSecret);
}

Contact::StringRef Contact::getPhoneNumber() const
{
	return (_phoneNumber);
}

void Contact::printSummary(Index index) const
{
	std::cout << "|" << std::setw(10) << index << "|" << std::setw(10) << truncateTo(_name,
		10) << "|" << std::setw(10) << truncateTo(_lastName,
		10) << "|" << std::setw(10) << truncateTo(_nickName, 10) << "|\n";
}

void Contact::printDetails() const
{
	std::cout << "Name: " << _name << "\n"
				<< "LastName: " << _lastName << "\n"
				<< "NickName: " << _nickName << "\n"
				<< "Phone: " << _phoneNumber << "\n"
				<< "Dark secret: " << _darkestSecret << "\n";
}