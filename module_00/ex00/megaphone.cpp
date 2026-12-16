#include <iostream>

void print_to_upper(std::string str)
{
	for (size_t i = 0; str[i]; i++)
		std::cout << static_cast<char>(toupper(str[i]));
}

int main(int argc, char	**argv)
{
	if(argc < 2)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
		return(1);
	}
	for (size_t i = 1; argv[i]; i++)
		print_to_upper(argv[i]);
	std::cout << "\n"; 
	return(1);
}