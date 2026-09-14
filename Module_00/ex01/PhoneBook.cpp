#include "PhoneBook.hpp"

PhoneBook::PhoneBook() {
	std::cout << "Constructor called!" << std::endl;
	PhoneBook::_contacts->setFirstName("pepe");
}