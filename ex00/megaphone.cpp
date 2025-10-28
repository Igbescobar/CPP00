#include <iostream>

using namespace	std;

string	toUpperCase(string fname)
{
	string	input_text;

	input_text = fname;
	transform(input_text.begin(), input_text.end(), input_text.begin(),
		::toupper);
	return (input_text);
}

string	trim(string str)
{
	size_t	start;
	size_t	end;

	start = str.find_first_not_of(" \t\n\r\f\v");
	end = str.find_last_not_of(" \t\n\r\f\v");
	if (start == string::npos)
		return ("");
	return (str.substr(start, end - start + 1));
}

int	main(int argc, char **argv)
{
	string	combined_string;
	string	trimmed;

	if (argc == 1)
	{
		cout << "* LOUD AND UNBEREABLE FEEDBACK NOISE *";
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
	cout << toUpperCase(combined_string) << endl;
	return (0);
}
