#include <iostream>
#include <string>
#include "PhoneBook.hpp"

int	main(void)
{
	int			exit;
	PhoneBook	phoneBook;
	std::string	input;

	exit = 1;
	std::cout << "Welcome to my Phonebook!" << std::endl;
	while (exit)
	{
		std::cout << "Available commands (ADD, SEARCH & EXIT)" << std::endl;
		std::cout << "Enter a command: ";
		std::getline(std::cin, input);
		if (input.empty())
			std::cerr << "Error: empty command!" << std::endl;
		else if (input == "ADD")
			phoneBook.addContact();
		else if (input == "SEARCH")
			phoneBook.searchContact();
		else if (input != "EXIT")
			std::cerr << "Error: wrong command!" << std::endl;
		else
			exit = 0;
	}
	return (0);
}
