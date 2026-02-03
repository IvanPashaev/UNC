#include "Calculator.h"
#include <iostream>

int calculator()
{
    int a1;
    int a2;
    std::string oper;
    
    std::cout << "first number: ";
    std::cin >> a1;
    std::cout << std::endl;
    std::cout << "second number: ";
    std::cin >> a2;
    std::cout << std::endl;
    std::cout << "operator: ";
    std::cin >> oper;


    if (oper == "+")
    {
        std::cout << a1+a2 << std::endl;
    }
    else if (oper == "-")
    {
        std::cout << a1-a2<< std::endl;
    }
    else if (oper == "*"|| oper == "x")
    {
        std::cout << a1 * a2 << std::endl;
    }
    else if (oper == "/"|| oper == ":")
    {
        std::cout << a1 / a2 << std::endl;
    }

    return 0;
}
