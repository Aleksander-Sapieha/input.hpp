#pragma once

#include <string>
#include <iostream>

#define __INPUT_HPP_VERSION__ 1

namespace input {

    constexpr int version = __INPUT_HPP_VERSION__;

    inline std::string get_input(const std::string& prompt){
        std::string input;
        std::cout << prompt;
        std::getline(std::cin, input);
        return input;
    }
}