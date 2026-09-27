#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <string>
# include "Contact.hpp"

class PhoneBook {

	public:
		PhoneBook(void);
		~PhoneBook(void);

		void		addContact(void);
		void		searchContact(void);

	private:
		Contact		_contacts[8];
		int			_index;
		int			_nContacts;

		int			_checkPhoneNumber(std::string& phoneNumber);
		void		_getData(std::string& data, const std::string& msg);
		void		_addUser(Contact& contact);

		std::string	_truncate(const std::string& str);
		int 		_validNumber(std::string& input);
		void		_printContact(Contact& contact);
};

#endif
