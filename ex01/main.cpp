#include "PhoneBook.hpp"
#include <iostream>
#include <sstream>
#include <string>

static int	commandDecider(void)
{
	std::cout << "Write out command: ADD, SEARCH or EXIT\n";
	std::string cmd;
	if (!std::getline(std::cin, cmd))
		return (0);
	if (cmd == "ADD")
		return (1);
	if (cmd == "SEARCH")
		return (2);
	if (cmd == "EXIT")
		return (3);
	return (0);
}

static bool	readNonEmptyLine(const char *prompt, std::string &dst)
{
	std::cout << prompt;
	if (!std::getline(std::cin, dst))
		return (false);
	if (dst.empty())
	{
		std::cout << "Error: Empty fields are not allowed. Contact not saved\n";
		return (false);
	}
	if (std::string(prompt) == "Enter contact's phone number: ")
	{
		for (size_t i = 0; i < dst.length(); ++i)
		{
			if (!std::isdigit(dst[i]))
			{
				std::cout << "Error: Phone must be a number. Contact not saved\n";
				return (false);
			}
		}
	}
	return (true);
}

static void	addCommand(PhoneBook &phonebook)
{
	std::string first, last, nick, phone, secret;
	if (!readNonEmptyLine("Enter contact's name: ", first))
		return ;
	if (!readNonEmptyLine("Enter contact's last name: ", last))
		return ;
	if (!readNonEmptyLine("Enter contact's nick name: ", nick))
		return ;
	if (!readNonEmptyLine("Enter contact's phone number: ", phone))
		return ;
	if (!readNonEmptyLine("Enter contact's darkest secret: ", secret))
		return ;
	Contact c(first, last, nick, phone, secret);
	phonebook.add(c);
	std::cout << "Contact added!\n";
}

static void	searchCommand(PhoneBook &phonebook)
{
	long	idx;
	Contact	c;

	if (phonebook.getSize() == 0)
	{
		std::cout << "No contacts yet.\n";
		return ;
	}
	phonebook.printTable();
	std::cout << "Index of the entry to display: ";
	std::string line;
	if (!std::getline(std::cin, line))
		return ;
	std::istringstream iss(line);
	idx = -1;
	if (!(iss >> idx) || idx < 0)
	{
		std::cout << "Invalid index\n";
		return ;
	}
	if (!phonebook.tryGet(idx, c))
	{
		std::cout << "Invalid index\n";
		return ;
	}
	c.printDetails();
}

int	main(void)
{
	int			decider;
	PhoneBook	phoneBook;

	while (1)
	{
		decider = commandDecider();
		if (decider == 1)
			addCommand(phoneBook);
		else if (decider == 2)
			searchCommand(phoneBook);
		else if (decider == 3)
			return (0);
	}
}
