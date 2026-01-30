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
	for (int i = 0; i < 8; ++i)
	{
		std::cout << "Contact: " << i + 1 << std::endl;
		Contact t = phone.GetContact(i);
		t.DisplayContact();
		std::cout << std::endl;
	}
	return (0);
}
