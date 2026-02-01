#include "PhoneBook.hpp"
#include "Contact.hpp"
#include "utils.hpp"

int	main(void)
{
	PhoneBook	phone = PhoneBook();
	std::string	choice = "";

	while (choice != "EXIT")
	{
		std::cout << "What do you want to do ? ";
		std::getline(std::cin, choice);
		if (choice == "ADD")
			phone.ADD();
		if (choice == "SEARCH")
			phone.SEARCH();
	}
	return (0);
}
