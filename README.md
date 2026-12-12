# input.hpp

A simple C++ header-only library for getting user input with a prompt.

## Usage

```cpp
#include <iostream>
#include <sourceguy/input.hpp>

int main() {
    std::string name = input::get_input("Enter your name: ");
    std::cout << "Hello, " << name << "!" << std::endl;
    return 0;
}
```