// Lowercase printing utility for C++
// Function: PrintLower(const std::string&)
// - Takes an input string, converts it to lowercase, and prints it to stdout.

#include <iostream>
#include <string>
#include <cctype>

// Converts the input to lowercase and prints it.
// Note: Cast to unsigned char before std::tolower to avoid UB for chars with negative values.
void PrintLower(const std::string& input) {
	std::string lower;
	lower.reserve(input.size());
	for (unsigned char ch : input) {
		lower.push_back(static_cast<char>(std::tolower(ch)));
	}
	std::cout << lower << std::endl;
}

// Optional demo: compile with -DPRINT_LOWER_DEMO to include a small test harness.
#ifdef PRINT_LOWER_DEMO
int main() {
	PrintLower("Hello, World! 123");
	PrintLower("ALREADY LOWER? NO!");
	PrintLower("MiXeD cAsE with ÁÉÍ (note: std::tolower depends on locale)");
	return 0;
}
#endif

