#include <iostream>
#include <cctype>
#include <string>

int main(int argc, char **argv)
{
	int i;

	if (argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		std::string arg(argv[i]);
		std::string::size_type j = 0;
		while (j < arg.length())
		{
			arg[j] = static_cast<char>(std::toupper(static_cast<unsigned char>(arg[j])));
			j++;
		}
		std::cout << arg;
		i++;
	}
	std::cout << "\n";
	return (0);
}
