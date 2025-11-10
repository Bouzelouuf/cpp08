#include "MutantStack.hpp"
#include <iostream>
#include <list>

int main()
{
    std::cout << "=== Test from subject with MutantStack ===" << std::endl;
    {
        MutantStack<int> mstack;
        
        mstack.push(5);
        mstack.push(17);
        
        std::cout << mstack.top() << std::endl;
        
        mstack.pop();
        
        std::cout << mstack.size() << std::endl;
        
        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        //[...]
        mstack.push(0);
        
        MutantStack<int>::iterator it = mstack.begin();
        MutantStack<int>::iterator ite = mstack.end();
        
        ++it;
        --it;
        
        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
        
        std::stack<int> s(mstack);
    }
    
    std::cout << "\n=== Same test with std::list ===" << std::endl;
    {
        std::list<int> mlist;
        
        mlist.push_back(5);
        mlist.push_back(17);
        
        std::cout << mlist.back() << std::endl;
        
        mlist.pop_back();
        
        std::cout << mlist.size() << std::endl;
        
        mlist.push_back(3);
        mlist.push_back(5);
        mlist.push_back(737);
        mlist.push_back(0);
        
        std::list<int>::iterator it = mlist.begin();
        std::list<int>::iterator ite = mlist.end();
        
        ++it;
        --it;
        
        while (it != ite)
        {
            std::cout << *it << std::endl;
            ++it;
        }
    }
    
    std::cout << "\n=== Test with more elements ===" << std::endl;
    {
        MutantStack<int> mstack;
        for (int i = 0; i < 10; i++)
            mstack.push(i * 10);
        
        std::cout << "Stack size: " << mstack.size() << std::endl;
        std::cout << "Stack elements: ";
        for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
            std::cout << *it << " ";
        std::cout << std::endl;
    }
    
    std::cout << "\n=== Test copy constructor ===" << std::endl;
    {
        MutantStack<int> original;
        original.push(42);
        original.push(21);
        
        MutantStack<int> copy(original);
        
        std::cout << "Original top: " << original.top() << std::endl;
        std::cout << "Copy top: " << copy.top() << std::endl;
    }
    
    return 0;
}
