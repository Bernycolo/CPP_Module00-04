#ifndef CONTACT_HPP
# define CONTECT_HPP

# include <iostream>
# include <string>

class	Contact
{
	public:
		Contact(void);
		~Contact(void);

		std::string getFirstName(void);
		void setFirstName(std::string name);
		std::string getLastName(void);
		void setLastName(std::string lastName);
		std::string getNickName(void);
		void setNickName(std::string nickName);
		int getPhoneNumber(void);
		void setPhoneNumber(int number);
		std::string getSecret(void);
		void setSecret(std::string secret);

	private:
		std::string	_firstname;
		std::string	_lastname;
		std::string	_nickname;
		std::string	darkestSecret;
		int			phoneNumber;
};


#endif
