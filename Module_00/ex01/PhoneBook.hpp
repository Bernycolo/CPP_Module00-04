#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
public:
    PhoneBook(void);
    ~PhoneBook(void);

    Contact contacts[8];
	int		used;

	void	addContact(Contact contact);
	void	showContact(Contact contact);
};

#endif
