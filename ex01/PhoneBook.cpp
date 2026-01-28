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