#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>

class Span
{
    private:
        std::vector<int>nums;
        unsigned int max_size;
    public:
        Span();
        Span(unsigned int n);
        ~Span();
        Span(const Span& other);
        Span& operator=(const Span& other);
        void addNumber(unsigned int nb);
        unsigned int shortestSpan();
        unsigned int longestSpan();
        template<typename Iterator>
        void addRange(Iterator begin, Iterator end)
        {
            while (begin != end)
            {
                addNumber(*begin);
                ++begin;
            }
        }
};

#endif
