#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>

class Contact
{
private:
	std::string	m_Informations[5];
public:
	Contact();
	~Contact();
	void	SetInformation(Contact &contact, int index_information, std::string information);
	const std::string	GetInformation(int index_information) const;
	void	DisplayContact();
};

#endif