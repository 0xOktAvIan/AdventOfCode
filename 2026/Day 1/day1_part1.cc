#include <fstream>
#include <iostream>
#include <string>

#include <unordered_map>

int main() {
    std::ifstream input("input.txt");
    std::string line;
    int number;

    if (!input) {
        std::cerr << "Failed to open input.txt" << std::endl;
        return 1;
    }

    std::unordered_map<int, int> counts;
    int max = -1;
    int mid = -1;
    int min = -1;

    while (std::getline(input, line)) {
        number = std::stoi(line);
        if (++counts[number] > counts[max]) {
            min = mid;
            mid = max;
            max = number;
        } else if (counts[number] > counts[mid]) {
            min = mid;
            mid = number;
        } else if (counts[number] > counts[min]) {
            min = number;
        }
    }

    int product = max * mid * min;
    std::cout << "The product of the three most frequent numbers (" << max << ", " << mid << ", " << min << ") is: " << product << std::endl;

    return 0;
}