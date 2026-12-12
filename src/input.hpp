#pragma once

#include <string>
#include <iostream>

namespace input {
    inline std::string get_input(const std::string& prompt){
        std::string input;
        std::cout << prompt;
        std::getline(std::cin, input);
        return input;
    }
}