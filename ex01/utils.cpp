#include "utils.hpp"

void	fill_field(Contact &contact, int index_information, std::string question)
{
	std::string	field = "";

	while (field == "")
	{
		std::cout << question;
		std::getline(std::cin, field);
	}
	contact.SetInformation(contact, index_information, field);
}

int	is_space(int c)
{
	if (c == ' ' || c == '\t')
		return (1);
	return (0);
}
