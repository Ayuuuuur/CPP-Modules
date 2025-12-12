#include <iostream>
#include <fstream>

void manipulate_file(std::ifstream &infile, std::ofstream &outfile, std::string s1, std::string s2 )
{    
    std::string line;
    std::string res;
    size_t pos;
    size_t found;

    while (std::getline(infile, line))
    {
        res = "";
        pos = 0;
        while (1)
        {
            found = line.find(s1, pos);
            if (found == std::string::npos)
            {
                res += line.substr(pos);
                break;
            }
            res += line.substr(pos, found - pos);
            res += s2;
            pos = found + s1.length();
        }
        outfile << res;
        if (!infile.eof())
            outfile << "\n";
    }
}

int main(int ac, char **av)
{
    if(ac != 4)
        return (std::cout << "Error : Wrong nb of arguments !!" <<std::endl , 0);

    std::string file = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    std::string file_replace = file + ".replace";

    if (s1.empty())
    {
        std::cerr << "Error: s1 cannot be empty.\n";
        return 1;
    }

    std::ifstream infile(file.c_str()); //read
    if (!infile)
    {
        std::cerr << "Error: cannot open input file.\n";
        return 1;
    }

    std::ofstream outfile(file_replace.c_str()); //write
    if (!outfile)
    {
        std::cerr << "Error: cannot create output file.\n";
        return 1;
    }
    manipulate_file(infile, outfile, s1,s2);
    return 0;
}


