#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

static std::string	replaceAll(const std::string &content,
						const std::string &s1,
						const std::string &s2)
{
	std::string				result;
	std::string::size_type	pos = 0;
	std::string::size_type	found;

	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result.append(content, pos, found - pos);
		result.append(s2);
		pos = found + s1.length();
	}
	result.append(content, pos, content.length() - pos);
	return (result);
}

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return (1);
	}

	std::string	filename = av[1];
	std::string	s1 = av[2];
	std::string	s2 = av[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 cannot be empty." << std::endl;
		return (1);
	}

	std::ifstream	infile(filename.c_str());
	if (!infile.is_open())
	{
		std::cerr << "Error: cannot open input file: " << filename << std::endl;
		return (1);
	}

	std::ostringstream	buffer;
	buffer << infile.rdbuf();
	infile.close();

	std::string		outName = filename + ".replace";
	std::ofstream	outfile(outName.c_str());
	if (!outfile.is_open())
	{
		std::cerr << "Error: cannot open output file: " << outName << std::endl;
		return (1);
	}

	outfile << replaceAll(buffer.str(), s1, s2);
	outfile.close();
	return (0);
}

