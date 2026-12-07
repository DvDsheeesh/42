#include "PhoneBook.hpp"
#include <cctype>
#include <iomanip>
#include <iostream>

PhoneBook::PhoneBook(void) : _count(0), _nextIndex(0)
{
}

PhoneBook::~PhoneBook(void)
{
}

bool	PhoneBook::_isBlank(const std::string &str)
{
	if (str.empty())
		return (true);
	for (std::string::size_type i = 0; i < str.length(); i++)
	{
		if (!std::isspace(static_cast<unsigned char>(str[i])))
			return (false);
	}
	return (true);
}

bool	PhoneBook::_promptField(const std::string &prompt, std::string &out)
{
	while (true)
	{
		std::cout << prompt;
		if (!std::getline(std::cin, out))
			return (false);
		if (!_isBlank(out))
			return (true);
		std::cout << "Field cannot be empty." << std::endl;
	}
}

std::string	PhoneBook::_formatField(const std::string &str)
{
	std::string	cleaned = str;

	for (std::string::size_type i = 0; i < cleaned.length(); i++)
	{
		if (cleaned[i] == '\t')
			cleaned[i] = ' ';
	}
	if (cleaned.length() > 10)
		return (cleaned.substr(0, 9) + ".");
	return (cleaned);
}

void	PhoneBook::addContact(void)
{
	std::string	firstName;
	std::string	lastName;
	std::string	nickname;
	std::string	phoneNumber;
	std::string	darkestSecret;

	if (!_promptField("First Name: ", firstName))
		return ;
	if (!_promptField("Last Name: ", lastName))
		return ;
	if (!_promptField("Nickname: ", nickname))
		return ;
	if (!_promptField("Phone Number: ", phoneNumber))
		return ;
	if (!_promptField("Darkest Secret: ", darkestSecret))
		return ;
	_contacts[_nextIndex].setContact(firstName, lastName, nickname,
		phoneNumber, darkestSecret);
	_nextIndex = (_nextIndex + 1) % 8;
	if (_count < 8)
		_count++;
	std::cout << "Contact saved." << std::endl;
}

void	PhoneBook::searchContacts(void) const
{
	std::string	input;
	int			index;

	if (_count == 0)
	{
		std::cout << "PhoneBook is empty." << std::endl;
		return ;
	}
	std::cout << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << std::endl;
	for (int i = 0; i < _count; i++)
	{
		std::cout << std::setw(10) << i << "|"
			<< std::setw(10) << _formatField(_contacts[i].getFirstName()) << "|"
			<< std::setw(10) << _formatField(_contacts[i].getLastName()) << "|"
			<< std::setw(10) << _formatField(_contacts[i].getNickname()) << std::endl;
	}
	std::cout << "Enter index to view: ";
	if (!std::getline(std::cin, input))
		return ;
	if (input.length() != 1 || input[0] < '0' || input[0] >= '0' + _count)
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}
	index = input[0] - '0';
	_contacts[index].displayFull();
}

