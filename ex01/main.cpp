#include "Span.hpp"
#include <iostream>
#include <vector>

int main()
{
    std::cout << "=== Test from subject ===" << std::endl;
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    
    std::cout << "\n=== Test with 10,000 numbers ===" << std::endl;
    Span sp2(10000);
    for (int i = 0; i < 10000; i++)
        sp2.addNumber(i);
    
    std::cout << "Shortest: " << sp2.shortestSpan() << std::endl;
    std::cout << "Longest: " << sp2.longestSpan() << std::endl;
    
    std::cout << "\n=== Test with addRange ===" << std::endl;
    Span sp3(20000);
    std::vector<int> numbers;
    for (int i = 0; i < 20000; i++)
        numbers.push_back(i * 2);
    
    sp3.addRange(numbers.begin(), numbers.end());
    std::cout << "Added 20,000 numbers with addRange" << std::endl;
    std::cout << "Shortest: " << sp3.shortestSpan() << std::endl;
    std::cout << "Longest: " << sp3.longestSpan() << std::endl;
    

    std::cout << "\n=== Test exception ===" << std::endl;
    try
    {
        Span sp4(2);
        sp4.addNumber(1);
        sp4.shortestSpan();
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return 0;
}
