#include <iostream>
#include <cmath>

int main()
{
    double x = 5;
    double y = 3;
    double z, a;
    z = std::min(x, y);
    std::cout << z << '\n';
    // z=std::max(x,y)

    // pow,sqrt,abs,round,ceil,floor
    a = pow(x, y);
    std::cout << a << '\n';
    return 0;
}