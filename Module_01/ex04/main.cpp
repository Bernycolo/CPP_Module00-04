#include <iostream>
#include <fstream>

int	main(int ac, char **av)
{
	if (ac == 4)
	{
		std::string	ofsname = av[1];
		ofsname += ".replace";
		std::ifstream ifs(av[1]);
		std::ofstream ofs(ofsname.c_str());
		if (ifs.is_open() && ofs.is_open())
		{
			std::cout << "Origin file: " << av[1] << std::endl;
			std::cout << "Destiny file: " << ofsname << std::endl;
			std::string	str;
//			std::string::size_type position;
			while (std::getline(ifs, str))
			{
				ofs << "Line: " << str << std::endl;
//				position = str.find(av[2]);
//				if (position == std::string::npos)

			}
			ifs.close();
			ofs.close();
			std::cout << "File read successfully\n";
		}
		else
		{
			std::cerr << "Unable to open the file\n";
			return 1;
		}
	}
	else
	{
		std::cerr << "Usage: replace <filename> <string1> <string2>"
			<< std::endl;
		return 1;
	}
	return 0;
}
