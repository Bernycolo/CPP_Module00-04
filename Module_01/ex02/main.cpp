#include <string>
#include <iostream>

int	main(void)
{
	std::string		message;
	std::string*	stringPTR = NULL;
	std::string&	stringREF = message;

	message = "HI THIS IS BRAIN";
	stringPTR = &message;
	std::cout << "Memory address of message variable: " << &message << std::endl;
	std::cout << "Memory address of stringPTR pointer: " << stringPTR << std::endl;
	std::cout << "Memory address of stringREF reference: " << &stringREF << std::endl;
	std::cout << "============================================" << std::endl;
	std::cout << "Value of message variable: " << message << std::endl;
	std::cout << "Value of stringPTR pointer: " << *stringPTR << std::endl;
	std::cout << "Value of stringREF reference: " << stringREF << std::endl;
	return (0);
}