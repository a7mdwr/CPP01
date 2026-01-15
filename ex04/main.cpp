
#include <iostream>
#include <string>
#include <fstream>
#include <iterator>


int main(int ac, char **av){
    std::string result;
    size_t pos = 0;
    size_t found;
    if (ac == 4){
        std::string replace = av[3];
        std::string search = av[2];
        if (search.length() == 0){
            std::cout << "Error: there is no word to search for (empty)" << std::endl;
            return 0;
        }

        std::ifstream infile(av[1]);
        if (!infile){
            std::cout << "Error: cannot open "<< av[1] << std::endl;
            return 0;
        }
        std::string output = std::string(av[1]) + ".replace";
        std::ofstream outfile(output.c_str());
        if (!outfile){
            std::cout << "Error: cannot open outfile!" << std::endl;
            return 0;
        }
        std::string content((std::istreambuf_iterator<char>(infile)), std::istreambuf_iterator<char>());

        while ((found = content.find(search, pos)) != std::string::npos){
            result += content.substr(pos, found - pos);
            result += replace;
            pos = found + search.length();
        }
        result += content.substr(pos);
        outfile << result;
        return 0;
        }
    else{
        std::cout << "wrong number of args" << std::endl;
        return 0;
    }
}