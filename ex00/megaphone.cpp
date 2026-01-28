/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sm-gaidi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 14:21:32 by sm-gaidi          #+#    #+#             */
/*   Updated: 2026/01/26 14:21:37 by sm-gaidi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

std::string	uppon_text(std::string str)
{
	size_t	len = 0;

	len = str.size();
	for (size_t i = 0; i < len; ++i)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
	}
	return (str);
}

int	main(int argc, char *argv[])
{
	if (argc <= 1)
	{
		std::cout << uppon_text("* LOUD AND UNBEARABLE FEEDBACK NOISE *\n");
		return (0);
	}
	for (int i = 1; i < argc; ++i)
		std::cout << uppon_text(argv[i]);
	std::cout << std::endl;
	return (0);
}
