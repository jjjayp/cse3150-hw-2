#include <iostream>
#include <string>
#include "greeting_utils.h"

int main()
{
    // Slightly different I/O style
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cout << "Please enter your name: ";

    std::string name;
    std::getline(std::cin, name);

    const auto greeting = GreetingUtils::create_message(name);
    char* c_greeting = GreetingUtils::format_as_c_string(greeting);

    std::cout << c_greeting << '\n';

    delete[] c_greeting;
    return 0;
}