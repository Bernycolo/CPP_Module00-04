#include <cctype>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void)
	: _index(0), _nContacts(0) {
}

PhoneBook::~PhoneBook(void) {
}

int			PhoneBook::_validNumber(std::string& input) {

	for (size_t j = 0; j < input.length(); j++) {
		if (!std::isdigit(input[j]))
			return (0);
	}
	return (1);
}

int 		PhoneBook::_checkPhoneNumber(std::string& phoneNumber) {

	if (phoneNumber.length() == 9) {
		for (size_t i = 0; i < 9; i++) {
			if (!std::isdigit(phoneNumber[i])) {
				std::cerr << "Error: please enter 9 digits only" << std::endl;
				return (0);
			}
		}
		return (1);
	}
	std::cerr << "Error: please enter 9 digits only" << std::endl;
	return (0);
}

void		PhoneBook::_getData(std::string& data, const std::string& msg) {

	std::cout << msg;
	std::getline(std::cin, data);
	while (data.empty()) {
		std::cerr << "Error: empty field!" << std::endl;
		std::cout << msg;
		std::getline(std::cin, data);
	}
}

std::string	PhoneBook::_truncate(const std::string& str) {

	if (str.length() > 10)
		return (str.substr(0, 9) + ".");
	return (str);
}

void		PhoneBook::_printContact(Contact& contact) {

	std::cout << "First name: " << contact.getFirstName() << std::endl;
	std::cout << "Last name: " << contact.getLastName() << std::endl;
	std::cout << "Nickname: " << contact.getNickName() << std::endl;
	std::cout << "Phone number: " << contact.getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << contact.getDarkestSecret() << std::endl;
}

void		PhoneBook::_addUser(Contact& contact) {

	std::string data;

	_getData(data, "Enter first name: ");
	contact.setFirstName(data);
	_getData(data, "Enter last name: ");
	contact.setLastName(data);
	_getData(data, "Enter nickname: ");
	contact.setNickName(data);
	_getData(data, "Enter phone number: ");
	while (!_checkPhoneNumber(data))
		_getData(data, "Enter phone number: ");
	contact.setPhoneNumber(data);
	_getData(data, "Enter darkest secret: ");
	contact.setDarkestSecret(data);
}

void		PhoneBook::addContact(void) {

	_addUser(_contacts[_index]);
	if (_nContacts < 8)
		_nContacts++;
	_index = (_index + 1) % 8;
}

void		PhoneBook::searchContact(void) {

	std::string	input;
	int			pos;

	if (_nContacts == 0) {
		std::cerr << "The phone book is empty." << std::endl;
		return ;
	}
	std::cout << "|     Index|First name| Last name|  Nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;
	for (int i = 0; i < _nContacts; i++) {
		std::cout << "|" << std::setw(10) << std::setfill(' ') << i + 1 << "|"
				  << std::setw(10) << _truncate(_contacts[i].getFirstName()) << "|"
				  << std::setw(10) << _truncate(_contacts[i].getLastName()) << "|"
				  << std::setw(10) << _truncate(_contacts[i].getNickName()) << "|"
				  << std::endl;
	}
	_getData(input, "Select a contact: ");
	while (!_validNumber(input)) {
		std::cerr << "Invalid position." << std::endl;
		_getData(input, "Select a contact: ");
	}
	pos = std::atoi(input.c_str());
	while (pos < 1 || pos > _nContacts) {
		std::cerr << "Invalid position." << std::endl;
		_getData(input, "Select a contact: ");
		while (!_validNumber(input)) {
			std::cerr << "Invalid position." << std::endl;
			_getData(input, "Select a contact: ");
		}
		pos = std::atoi(input.c_str());
	}
	_printContact(_contacts[pos - 1]);
}
