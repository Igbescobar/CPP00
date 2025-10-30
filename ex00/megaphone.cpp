#include <iostream>
#include <string>

std::string toUpperCase(std::string fname)
{
	for (size_t i = 0; i < fname.length(); i++)
		fname[i] = std::toupper(fname[i]);
	return (fname);
}

std::string trim(std::string str)
{
	size_t	start;
	size_t	end;

	start = str.find_first_not_of(" \t\n\r\f\v");
	end = str.find_last_not_of(" \t\n\r\f\v");
	if (start == std::string::npos)
		return ("");
	return (str.substr(start, end - start + 1));
}

int	main(int argc, char **argv)
{
	std::string combined_string;
	std::string trimmed;
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEREABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	combined_string = "";
	for (int i = 1; i < argc; i++)
	{
		trimmed = trim(argv[i]);
		if (!trimmed.empty())
		{
			combined_string += trimmed;
			if (i < argc - 1)
				combined_string += " ";
		}
	}
	std::cout << toUpperCase(combined_string) << std::endl;
	return (0);
}
