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

int	validate_strings(std::string str)
{
	if (str.empty())
		return 0;
	for (std::string::size_type i = 0; i < str.length(); i++)
	{
		if (!(std::isalnum(str[i]) || str[i] == '_'))
			return 0;
	}
	return 1;
}

int	validate_phone_num(std::string str)
{
	if (str.empty())
		return 0;
	for (std::string::size_type i = 0; i < str.length(); i++)
	{
		if (!std::isdigit(str[i]))
			return 0;
	}
	return 1;
}

/// PhoneBook functions ///

void	PhoneBook::addContact()
{
	Contact newContact;

	std::string in_str;

	do
	{
		std::cout << "first name: ";
		if (!std::getline(std::cin, in_str))
			return;
		if (!validate_strings(in_str))
			std::cout << "Use letters and underscores only.\n";
	} while (!validate_strings(in_str));
	newContact.setFirstName(in_str);

	do
	{
		std::cout << "Last Name: ";
		if (!std::getline(std::cin, in_str))
			return;
		if (!validate_strings(in_str))
			std::cout << "Use letters and underscores only.\n";
	} while (!validate_strings(in_str));
	newContact.setLastName(in_str);

	do
	{
		std::cout << "Nickname: ";
		if (!std::getline(std::cin, in_str))
			return;
		if (!validate_strings(in_str))
			std::cout << "Use letters and underscores only.\n";
	} while (!validate_strings(in_str));
	newContact.setNickname(in_str);

	do
	{
		std::cout << "Phone Number: ";
		if (!std::getline(std::cin, in_str))
			return;
		if (!validate_phone_num(in_str))
			std::cout << "Use digits only.\n";
	} while (!validate_phone_num(in_str));
	newContact.setPhoneNumber(in_str);

	std::cout << "Darkest Secret: ";
	if (!std::getline(std::cin, in_str))
		return;
	newContact.setDarkestSecret(in_str);

	contacts[count % 8] = newContact;
	count++;
	if (count >=16)
		count -= 8;
}

/// Searching Utils ///

std::string format_field(const std::string &str)
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return str;
}

void	print_table(const Contact contacts[8], int count)
{
	std::cout << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << std::endl;
	for (int i = 0; i < (count < 8 ? count : 8); i++)
	{
		std::cout << std::setw(10) << i << "|"
			<< std::setw(10) << format_field(contacts[i].getFirstName()) << "|"
			<< std::setw(10) << format_field(contacts[i].getLastName()) << "|"
			<< std::setw(10) << format_field(contacts[i].getNickname()) << std::endl;
	}
}

int	ask_valid_index(int count)
{
	std::string input;
	long index;

	while (true)
	{
		std::cout << "Enter index: ";
		if (!std::getline(std::cin, input))
			return -1;
		if (!validate_phone_num(input))
		{
			std::cout << "Enter digits only.\n";
			continue;
		}
		index = std::atoi(input.c_str());
		if (index < count && index < 8)
			return (index);
		std::cout << "Invalid index. Enter a number from 0 to "
			<< (count < 8 ? count - 1 : 7) << ", both included.\n";
	}
}

void	print_contact_details(const Contact &contact)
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

	print_table(contacts, count);
	int selected_index = ask_valid_index(count);
	if (selected_index < 0)
		return;
	print_contact_details(contacts[selected_index]);
}