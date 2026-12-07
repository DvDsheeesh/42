#include <iostream>
#include <string>

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

int	main(int ac, char **av)
{
	if (ac == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	for (int i = 1; i < ac; i++)
	{
		std::string	str = av[i];
		for (std::string::size_type j = 0; j < str.length(); j++)
			std::cout << static_cast<char>(ft_toupper(static_cast<unsigned char>(str[j])));
	}
	std::cout << std::endl;
	return (0);
}

