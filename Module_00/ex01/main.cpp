#include "PhoneBook.hpp"
#include <sstream>

void printContact(Contact* contact)
{
    std::cout << "Firstname: " << contact->getFirstName() << std::endl;
    std::cout << "Lastname: " << contact->getLastName() << std::endl;
    std::cout << "Nickname: " << contact->getNickName() << std::endl;
    std::cout << "Darkest secret: " << contact->getDarkestSecret() << std::endl;
    std::cout << "Phone number: " << contact->getPhoneNumber() << std::endl;
}

void addUser(Contact* contact)
{
    std::string data;

    std::cout << "Enter firstname: ";
    std::getline(std::cin, data);
    contact->setFirstName(data);
    std::cout << "Enter lastname: ";
    std::getline(std::cin, data);
    contact->setLastName(data);
    std::cout << "Enter nickname: ";
    std::getline(std::cin, data);
    contact->setNickName(data);
    std::cout << "Enter darkest secret: ";
    std::getline(std::cin, data);
    contact->setDarkestSecret(data);
    std::cout << "Enter phone number: ";
    std::getline(std::cin, data);
	if (data.length() != 9)
		std::cerr << "Invalid length!" << std::endl;
	else
		contact->setPhoneNumber(data);
    printContact(contact);
}

int main(void)
{
    PhoneBook phoneBook;
    Contact contact;
    std::string input = "";

    while (input != "EXIT") {
        std::cout << "Enter the command: ";
        std::getline(std::cin, input);
        if (input == "")
            std::cout << "Empty command" << std::endl;
        else if (input == "ADD") {
            std::cout << "Adding..." << std::endl;
            addUser(&contact);
        } else if (input == "SEARCH") {
            std::cout << "Searching..." << std::endl;
        } else if (input != "EXIT")
            std::cout << "Wrong command" << std::endl;
    }
    return (0);
}
