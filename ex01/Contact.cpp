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

Contact::Contact(const std::string &first, const std::string &last,
	const std::string &nick, const std::string &phone,
	const std::string &secret) : _name(first), _lastName(last), _nickName(nick),
	_phoneNumber(phone), _darkestSecret(secret)
{
	if (!isValid(_name) || !isValid(_lastName) || !isValid(_nickName)
		|| !isValid(_darkestSecret))
	{
		throw std::invalid_argument("All contact fields must be non-empty");
	}
	else if (!isValidPhoneNumber(_phoneNumber))
		throw std::invalid_argument("Phone must be a number");
}

bool Contact::isValid(const std::string &s)
{
	return (!s.empty());
}

bool Contact::isValidPhoneNumber(const std::string &s)
{
	if (s.empty())
		return (false);
	for (std::size_t i = 0; i < s.length(); ++i)
	{
		if (!std::isdigit(s[i]))
			return (false);
	}
	return (true);
}

const std::string &Contact::getName() const
{
	return (_name);
}

const std::string &Contact::getLastName() const
{
	return (_lastName);
}

const std::string &Contact::getNickName() const
{
	return (_nickName);
}

const std::string &Contact::getSecret() const
{
	return (_darkestSecret);
}

const std::string &Contact::getPhoneNumber() const
{
	return (_phoneNumber);
}

void Contact::printSummary(std::size_t index) const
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