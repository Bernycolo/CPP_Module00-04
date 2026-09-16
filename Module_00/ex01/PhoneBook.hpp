#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook {
public:
    PhoneBook(void);
    ~PhoneBook(void);

    void addContact(Contact contact);
    void showContact(int i);

private:
    Contact contacts[8];
    int used;
};

#endif
