#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <sstream>
#include "Contact.hpp"

class PhoneBook
{
private:
	Contact		m_Contacts[8];
	int			m_NumberContact;
public:
	PhoneBook();
	~PhoneBook();
	void	IncrementNumberContact();
	const Contact	GetContact(int index_contact) const;
	int		GetNumberContact();
	void	DisplayAllContact(size_t n_contact, size_t len_column);
	void	ADD();
	void	SEARCH();
};

#endif