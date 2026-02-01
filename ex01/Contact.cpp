#include "Contact.hpp"

Contact::Contact()
{
}

Contact::~Contact()
{
}

void	Contact::SetInformation(Contact &contact, int index_information, std::string information)
{
	contact.m_Informations[index_information] = information;
}

const std::string	Contact::GetInformation(int index_information) const
{
	return (m_Informations[index_information]);
}


void	Contact::DisplayContact()
{
	std::cout << "Information Contact\n";
	for (int i = 0; i < 5; ++i)
		std::cout << GetInformation(i) << std::endl;
}
