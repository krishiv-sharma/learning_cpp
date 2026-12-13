#include <iostream>

int main()
{
    int age;
    std::cout << "whats your age?\n";
    std::cin >> age;
    if (age >= 18)
    {
        std::cout << "you are an adult";
    }
    else if (age < 18)
    {
        std::cout << "you are a child";
    }
    else
    {
        std::cout << "error";
    }
    char grade;
    std::cout << "\nwhats your grade?\n";
    std::cin >> grade;
    switch (grade)
    {
    case 'A':
        std::cout << "congrats";
        break;
    case 'B':
        std::cout << "good";
        break;
    case 'C':
        std::cout << "do better";
        break;
    case 'D':
        std::cout << "do better";
        break;
    case 'F':
        std::cout << "retry";
        break;
    default:
        std::cout << "error";
    }
    return 0;
}