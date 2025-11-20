#include <iostream>

int main(int argc, char **av)
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (1);
    }
    int i = 1;
    while (i < argc)
    {
        int j = -1;
        while (av[i][++j])
            av[i][j] = (char)std::toupper(av[i][j]);
        std::cout << av[i]; 
        i++;
    }
    std :: cout << std::endl;
    return (0);
}
