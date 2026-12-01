#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream input("input.txt");
    std::string line;
    int number;

    if (!input) {
        std::cerr << "Failed to open input.txt" << std::endl;
        return 1;
    }

    while (std::getline(input, line)) {
        number = std::stoi(line);
        // TODO
    }

    std::cout << "Insert solution here." << std::endl;

    return 0;
}