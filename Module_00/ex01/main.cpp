#include "PhoneBook.hpp"

int main(void)
{
	PhoneBook phoneBook;

	phoneBook.contacts[5].setFirstName("José");
	for (int i = 0; i < 8; i++)
	{
		std::cout << "Contacto " << i << ": " << phoneBook.contacts[i].getPhoneNumber() << std::endl;
	}
	return (0);
}
