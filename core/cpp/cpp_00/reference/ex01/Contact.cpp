#include "Contact.hpp"
#include <iostream>

Contact::Contact(void)
{
}

Contact::~Contact(void)
{
}

void	Contact::setContact(const std::string &firstName,
			const std::string &lastName,
			const std::string &nickname,
			const std::string &phoneNumber,
			const std::string &darkestSecret)
{
	_firstName = firstName;
	_lastName = lastName;
	_nickname = nickname;
	_phoneNumber = phoneNumber;
	_darkestSecret = darkestSecret;
}

void	Contact::clear(void)
{
	_firstName.clear();
	_lastName.clear();
	_nickname.clear();
	_phoneNumber.clear();
	_darkestSecret.clear();
}

void	Contact::displayFull(void) const
{
	std::cout << "First Name:     " << _firstName << std::endl;
	std::cout << "Last Name:      " << _lastName << std::endl;
	std::cout << "Nickname:       " << _nickname << std::endl;
	std::cout << "Phone Number:   " << _phoneNumber << std::endl;
	std::cout << "Darkest Secret: " << _darkestSecret << std::endl;
}

const std::string	&Contact::getFirstName(void) const
{
	return (_firstName);
}

const std::string	&Contact::getLastName(void) const
{
	return (_lastName);
}

const std::string	&Contact::getNickname(void) const
{
	return (_nickname);
}

const std::string	&Contact::getPhoneNumber(void) const
{
	return (_phoneNumber);
}

const std::string	&Contact::getDarkestSecret(void) const
{
	return (_darkestSecret);
}

