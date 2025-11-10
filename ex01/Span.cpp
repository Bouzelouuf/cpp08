#include "Span.hpp"

Span::Span(unsigned int n): max_size(n){}

Span::~Span(){}

Span::Span(const Span& other): nums(other.nums), max_size(other.max_size){}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        max_size = other.max_size;
        nums = other.nums;
    }
    return (*this);
}

void Span::addNumber(unsigned int nb)
{
    if (nums.size() < max_size)
        nums.push_back(nb);
    else
        throw std::runtime_error("Span is already full");
}

unsigned int Span::longestSpan()
{
    if (nums.size() < 2)
        throw std::runtime_error("Not enough numbers to calculate span");
    std::vector<int>::iterator min = std::min_element(nums.begin(), nums.end());
    std::vector<int>::iterator max = std::max_element(nums.begin(), nums.end());
    return *max - *min;
}

unsigned int Span::shortestSpan()
{
    if (nums.size() < 2)
        throw std::runtime_error("Not enough numbers to calculate span");
    std::vector<int> sorted = nums;
    std::sort(sorted.begin(), sorted.end());
    int span = sorted[1] - sorted[0];
    for (size_t i = 2; i < sorted.size(); i++)
    {
        int span_test = sorted[i] - sorted[i - 1];
        if (span_test < span)
            span = span_test;
    }
    return span;
}
