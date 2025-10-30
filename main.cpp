#include <iostream>
#include <string>

// Forward declaration from feat_1.cpp
void PrintUpper(const std::string& input);

int main() {
    std::cout << "Enter a string: ";
    std::string line;
    std::getline(std::cin, line);

    PrintUpper(line);
    return 0;
}
