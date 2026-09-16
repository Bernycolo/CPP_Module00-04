#include "Contact.hpp"

Contact::Contact(void)
    : _firstName("")
    , _lastName("")
    , _nickName("")
    , _phoneNumber("")
    , _darkestSecret("")
{
}

Contact::~Contact(void)
{
}

std::string Contact::getFirstName(void) const
{
    return (this->_firstName);
}

std::string Contact::getLastName(void) const
{
    return (this->_lastName);
}

std::string Contact::getNickName(void) const
{
    return (this->_nickName);
}

std::string Contact::getDarkestSecret(void) const
{
    return (this->_darkestSecret);
}

std::string Contact::getPhoneNumber(void) const
{
    return (this->_phoneNumber);
}

void Contact::setFirstName(std::string name)
{
    this->_firstName = name;
    return;
}

void Contact::setLastName(std::string lastName)
{
    this->_lastName = lastName;
    return;
}

void Contact::setNickName(std::string nickName)
{
    this->_nickName = nickName;
    return;
}

void Contact::setDarkestSecret(std::string darkestSecret)
{
    this->_darkestSecret = darkestSecret;
    return;
}

void Contact::setPhoneNumber(std::string phoneNumber)
{
    this->_phoneNumber = phoneNumber;
    return;
}
