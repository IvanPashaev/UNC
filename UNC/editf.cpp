#include "editf.h"
#include <iostream>
#include <fstream>
#include <string>     // для std::getline

int editf() {
    std::string line;

    std::ifstream in("e\cpp\universalConsole\main.cpp"); // окрываем файл для чтения
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            std::cout << line << std::endl;
        }
    }
    in.close();
    
    return 0;
}