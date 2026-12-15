#include <iostream>

int main()
{
    double N = 100'000'000;
    double s = 0;

    for(long long i = 0; i < N; i++)
    {
        s += (i / N) * (i / N);
    }
    std::cout << "s = " << (1.0 / N) * s << std::endl;

    return 0;
}