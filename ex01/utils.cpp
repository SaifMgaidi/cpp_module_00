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

int	convert_string_to_int(std::string str)
{
	int		number = 0;
	size_t	len_str = 0;
	int		i = 0;

	len_str = str.size();
	while (i < len_str && is_space(str[i]))
		i++;
	if (i < len_str && str[i] == '+')
		i++;
	while (i < len_str && str[i] >= '0' && str[i] <= '9')
	{
		number *= 10;
		number += str[i] - '0';
		i++;
	}
	return (number);
}