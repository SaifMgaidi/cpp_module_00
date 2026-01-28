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