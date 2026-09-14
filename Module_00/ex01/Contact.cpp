#include "Contact.hpp"

Contact::Contact(void) {
	std::cout << "Contact created!" << std::endl;
}

Contact::~Contact(void) {
	std::cout << "Contact eliminated!" << std::endl;	
}

std::string Contact::getFirstName(void) {
	return this->_firstname;
}

void Contact::setFirstName(std::string name) {
	this->_firstname = name;
	return ;
}