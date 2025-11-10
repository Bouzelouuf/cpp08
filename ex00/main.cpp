#include <vector>
#include <iostream>
#include "easyfind.hpp"
#include <algorithm>

int main()
{
    std::vector<int>num;
    num.push_back(10);
    num.push_back(20);
    num.push_back(30);

    try
    {
        std::vector<int>::iterator it = easyfind(num, 20);
        std::cout << "value found : " << *it <<std::endl;
    }
    catch (std::exception& e)
    {
        std::cout <<"error" << e.what() << std::endl;
    }

    try
    {
        std::vector<int>::iterator it = easyfind(num, 33);
        std::cout << "value found: (should not be print)" << *it << std::endl;
    }
    catch (std::exception& exept)
    {
        std::cout << "error: " << exept.what() << std::endl;
    }
}