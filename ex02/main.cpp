#include "MutantStack.hpp"
#include <iostream>

int main()
{
    MutantStack<int> mstack;
    //mstack.push(5);
    //mstack.push(17);

    //std::cout << mstack.top() << std::endl;//affiche elem du haut de stack
    //mstack.pop(); // delete elem du haut
    //std::cout << mstack.top() << std::endl;

    mstack.push(13);
    mstack.push(56);
    mstack.push(4);
    mstack.push(7);
    MutantStack<int>::iterator it_begin = mstack.begin();
    MutantStack<int>::iterator it_end = mstack.end();
    while (it_begin != it_end)
    {
        std::cout << *it_begin << std::endl;
        it_begin++;
    }
}