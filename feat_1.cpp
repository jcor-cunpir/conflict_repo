// Uppercase printing utility for C++
// Function: PrintUpper(const std::string&)
// - Takes an input string, converts it to uppercase, and prints it to stdout.

#include <iostream>
#include <string>
#include <cctype>

// Converts the input to uppercase and prints it.
// Note: Cast to unsigned char before std::toupper to avoid UB for chars with negative values.
void PrintUpper(const std::string& input) {
	std::string upper;
	upper.reserve(input.size());
	for (unsigned char ch : input) {
		upper.push_back(static_cast<char>(std::toupper(ch)));
	}
	std::cout << upper << std::endl;
}

// Optional demo: compile with -DPRINT_UPPER_DEMO to include a small test harness.
#ifdef PRINT_UPPER_DEMO
int main() {
	PrintUpper("Hello, World! 123");
	PrintUpper("already UPPERCASE");
	PrintUpper("MiXeD cAsE with áéí (note: std::toupper depends on locale)");
	return 0;
}
#endif

