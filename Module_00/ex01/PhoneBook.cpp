#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
    : used(0)
{
}

PhoneBook::~PhoneBook()
{
}

void PhoneBook::addContact(Contact contact)
{
    (void)contact;
    PhoneBook::used = 1;
}

void PhoneBook::showContact(int i)
{
    (void)i;
}
