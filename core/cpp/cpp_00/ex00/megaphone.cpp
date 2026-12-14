/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melshata <melshata@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:27:52 by melshata          #+#    #+#             */
/*   Updated: 2026/12/14 21:27:02 by melshata         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int ac, char **av)
{
	if (ac == 1)
	{
		std::string str = "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
		for (int i = 0; str[i] != '\0'; i++)
			std::cout << char(std::toupper((str[i])));
	}
	for (int j = 1; j < ac; j++)
		for (int i = 0; av[j][i] != '\0'; i++)
			std::cout << char(std::toupper(av[j][i]));
	std::cout << "\n";
	return 0;
}
