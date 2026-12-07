#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <string>

class PhoneBook
{
	private:
		Contact	_contacts[8];
		int		_count;
		int		_nextIndex;

		static bool			_isBlank(const std::string &str);
		static bool			_promptField(const std::string &prompt, std::string &out);
		static std::string	_formatField(const std::string &str);

	public:
		PhoneBook(void);
		~PhoneBook(void);

		void	addContact(void);
		void	searchContacts(void) const;
};

#endif

