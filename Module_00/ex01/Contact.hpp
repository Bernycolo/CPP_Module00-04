#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact {
public:
    Contact(void);
    ~Contact(void);

    std::string getFirstName(void) const;
    std::string getLastName(void) const;
    std::string getNickName(void) const;
    std::string getDarkestSecret(void) const;
    int getPhoneNumber(void) const;

    void setFirstName(std::string name);
    void setLastName(std::string lastName);
    void setNickName(std::string nickName);
    void setDarkestSecret(std::string secret);
    void setPhoneNumber(int phoneNumber);

private:
    std::string _firstName;
    std::string _lastName;
    std::string _nickName;
    std::string _darkestSecret;
    int _phoneNumber;
};

#endif
