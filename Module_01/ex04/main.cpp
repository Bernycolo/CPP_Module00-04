#include <iostream>
#include <fstream>

void	replaceText(std::string& str, const std::string& text,
	const std::string& new_text) {

	std::string::size_type	position;

	position = str.find(text);
	while (position != std::string::npos) {
		str.erase(position, text.length());
		str.insert(position, new_text);
		position = str.find(text);
	}
}

int		main(int ac, char **av) {

	if (ac == 4 && av[1][0] != '\0'
		&& av[2][0] != '\0') {
		std::string	ofsname = av[1];
		std::string	text = av[2];
		std::string	new_text = av[3];
		ofsname += ".replace";
		std::ifstream ifs(av[1]);
		std::ofstream ofs(ofsname.c_str());
		if (ifs.is_open() && ofs.is_open()) {
			std::cout << "Origin file: " << av[1] << std::endl;
			std::cout << "Destiny file: " << ofsname << std::endl;
			std::string	str;
			while (std::getline(ifs, str)) {
				replaceText(str, text, new_text);
				ofs << str << std::endl;
			}
			ifs.close();
			ofs.close();
			std::cout << "File processed successfully\n";
		}
		else {
			std::cerr << "Unable to open the file\n";
			return 1;
		}
	}
	else {
		std::cerr << "Usage: ./replace <filename> <string1> <string2>\n";
		return 1;
	}
	return 0;
}
