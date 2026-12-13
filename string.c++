#include <iostream>
// always use double quotes for string
int main()
{
    std::string name;
    std::cout << "enter full name :";
    std::getline(std::cin >> std::ws, name);
    // ternary operator
    std::cout << (name.length() > 7 ? "big name" : "small name");
    std::cout << name.at(1);
    // other funtions are name.empty(),name.clear(),name.append(text),
    // name.insert(index,text),name.find(text),name.erase(index1,index2)
    return 0;
}