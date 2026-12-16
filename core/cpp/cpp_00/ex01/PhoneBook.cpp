#include "PhoneBook.hpp"
#include <iomanip>
#include <cstdlib>

/// class variables ///

// contacts[8]
// count

/// Constructor ///

PhoneBook::PhoneBook()
{
	count = 0;
}

/// Input validation functions ///

std::string	getValidatedString()
{
    std::string input;

    while (true)
    {
        if (!std::getline(std::cin, input))
            return std::string();
        if (!input.empty())
            return input;

        std::cout << "Input cannot be empty!" << std::endl;
		std::cout << "Enter again: ";
    }
}

std::string	validatePhoneNum()
{
	std::string input;

	if (!std::getline(std::cin, input))
	{
		std::cout << "Input error" << std::endl;
		std::cout << "Enter again: ";
		return validatePhoneNum();
	}
	if (input.empty())
	{
		std::cout << "Input cannot be empty!" << std::endl;
		std::cout << "Enter again: ";
		return validatePhoneNum();
	}

	for (size_t i = 0; i < input.length(); i++)
	{
		if (!std::isdigit(input[i]))
		{
			std::cout << "Only numbers are valid!" << std::endl;
			std::cout << "Enter again: ";
			return validatePhoneNum();
		}
	}
	return input;
}

/// PhoneBook functions ///

void	PhoneBook::addContact()
{
	Contact newContact;

	std::string in_str;

	std::cout << "first name: ";
	newContact.setFirstName(getValidatedString());

	std::cout << "Last Name: ";
	newContact.setLastName(getValidatedString());

	std::cout << "Nickname: ";
	newContact.setNickname(getValidatedString());

	std::cout << "Phone Number: ";
	newContact.setPhoneNumber(validatePhoneNum());

	std::cout << "Darkest Secret: ";
	newContact.setDarkestSecret(getValidatedString());

	contacts[count % 8] = newContact;
	count++;
	if (count >=16)
		count -= 8;
}

/// Searching Utils ///

std::string formatField(const std::string &str)
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return str;
}

void	printTable(const Contact contacts[8], int count)
{
	std::cout << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << std::endl;
	for (int i = 0; i < (count < 8 ? count : 8); i++)
	{
		std::cout << std::setw(10) << i << "|"
			<< std::setw(10) << formatField(contacts[i].getFirstName()) << "|"
			<< std::setw(10) << formatField(contacts[i].getLastName()) << "|"
			<< std::setw(10) << formatField(contacts[i].getNickname()) << std::endl;
	}
}

int	askValidIndex(int count)
{
	long	index;

	while (true)
	{
		std::cout << "Enter index: ";
		index = std::atoi(validatePhoneNum().c_str());
		if (index < count && index < 8)
			return (index);
		std::cout << "Invalid index. Enter a number from 0 to "
			<< (count < 8 ? count - 1 : 7) << ", both included.\n";
	}
}

void	printContactDetails(const Contact &contact)
{
	std::cout << "First Name: " << contact.getFirstName() << std::endl;
	std::cout << "Last Name: " << contact.getLastName() << std::endl;
	std::cout << "Nickname: " << contact.getNickname() << std::endl;
	std::cout << "Phone Number: " << contact.getPhoneNumber() << std::endl;
	std::cout << "Darkest Secret: " << contact.getDarkestSecret() << std::endl;
}

void	PhoneBook::searchContacts()
{
    if (count == 0)
    {
        std::cout << "PhoneBook is empty!" << std::endl;
        return;
    }

	printTable(contacts, count);
	int selected_index = askValidIndex(count);
	if (selected_index < 0)
		return;
	printContactDetails(contacts[selected_index]);
}