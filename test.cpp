#include <sourceguy/input.hpp>
#include <sourceguy/print.hpp>

int main() {
    std::string name = input::get_input("Enter your name: ");
    print::println("Hello, ", name, "!");
    return 0;
}