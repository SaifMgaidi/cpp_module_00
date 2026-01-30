#include "PhoneBook.hpp"
#include "utils.hpp"


PhoneBook::PhoneBook(void)
	: m_NumberContact(0)
{
}

PhoneBook::~PhoneBook(void)
{
}

void	PhoneBook::ADD(void)
{
	std::string	questions[5];

	questions[0] = "Enter first name: ";
	questions[1] = "Enter last name: ";
	questions[2] = "Enter nickname: ";
	questions[3] = "Enter phone number: ";
	questions[4] = "Enter darkest secret: ";
	for (int i = 0; i < 5; ++i)
		fill_field(m_Contacts[m_NumberContact % 8], i, questions[i]);
	IncrementNumberContact();
}

const Contact	PhoneBook::GetContact(int index_contact) const
{
	return (m_Contacts[index_contact]);
}

void	PhoneBook::IncrementNumberContact()
{
	m_NumberContact++;
}

void	PhoneBook::SEARCH()
{
	Contact		contact;
	std::string	information = "";
	size_t		len_information = 0;
	std::string	index_contact_str = "";
	std::istringstream	iss;
	int			index_contact_int = -1;

	for (int i = 0; i < 8; ++i)
	{
		contact = GetContact(i);
		if (contact.GetInformation(0) == "")
			continue;
		std::cout << std::string(9, ' ');
		std::cout << i << "|";
		for (int j = 0; j < 3; ++j)
		{
			information = contact.GetInformation(j);
			len_information = information.size();
			if (len_information < 10)
			{
				std::cout << std::string(10 - len_information, ' ');
				std::cout << information;
			}
			else if (len_information > 10)
			{
				for (int k = 0; k < 9; ++k)
					std::cout << information[k];
				std::cout << ".";
			}
			else
				std::cout << information;
			if (j < 2)
				std::cout << "|";
		}
		std::cout << std::endl;
	}
	std::cout << "Enter the index of the contact to display: ";
	std::getline(std::cin, index_contact_str);
	iss.str(index_contact_str);
	if (iss.fail())
		std::cerr << "Error\n";
	iss >> index_contact_int;
}