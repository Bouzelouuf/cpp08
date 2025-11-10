#ifned SPAN_HPP
#define SPAN_HPP

class Span
{
    private:
        std::vector<int>nums;
        int max_size;
    public:
        void addValue(int nb);
        void shortestSpan();
        void longestSpan();
};

#endif