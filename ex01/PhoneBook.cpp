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

int	PhoneBook::GetNumberContact()
{
	return (m_NumberContact);
}

void	PhoneBook::DisplayAllContact(size_t n_contact, size_t len_column)
{
	Contact		contact;
	std::string	information = "";
	size_t		len_information = 0;

	for (size_t i = 0; i < n_contact; ++i)
	{
		contact = GetContact(i);
		if (contact.GetInformation(0) == "")
			continue;
		std::cout << std::string(len_column - 1, ' ');
		std::cout << i << "|";
		for (size_t j = 0; j < 3; ++j)
		{
			information = contact.GetInformation(j);
			len_information = information.size();
			if (len_information < len_column)
			{
				std::cout << std::string(len_column - len_information, ' ');
				std::cout << information;
			}
			else if (len_information > len_column)
			{
				for (size_t k = 0; k < len_column - 1; ++k)
					std::cout << information[k];
				std::cout << ".";
			}
			else
				std::cout << information;
			std::cout << "|";
		}
		std::cout << std::endl;
	}
}

void	PhoneBook::SEARCH()
{
	std::string	index_str = "";
	std::istringstream	iss;
	int			index = -1;
	int			index_max = 0;

	if (GetNumberContact() <= 0)
	{
		std::cout << "no contacts saved.\n";
		return ;
	}
	DisplayAllContact(8, 10);
	index_max = GetNumberContact();
	while (true)
	{
		iss.clear();
		index_str = "";
		std::cout << "Enter the index of the contact to display: ";
		std::getline(std::cin, index_str);
		iss.str(index_str);
		iss >> index;
		if (iss.fail())
			std::cerr << "error: Please enter a number\n";
		else if (index < 0 || index >= index_max)
			std::cout << "error: Please enter a number between " << 0 << " and " << index_max - 1 << std::endl;
		else
			break ;
	}
	m_Contacts[index].DisplayContact();
}
