#include <iostream>
#include <string>

// Forward declaration from feat_2.cpp
void PrintLower(const std::string& input);

int main() {
    std::cout << "Enter a string: ";
    std::string line;
    std::getline(std::cin, line);

    PrintLower(line);
    return 0;
}
