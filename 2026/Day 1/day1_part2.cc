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

    while (std::getline(input, line)) {
        number = std::stoi(line);
        ++counts[number];
    }

    auto it = counts.begin();
    int min = it++->first;
    int mid = it++->first;
    int max = it++->first;

    for (const auto& pair : counts) {
        if (pair.second < counts[min]) {
            max = mid;
            mid = min;
            min = pair.first;
        } else if (pair.second < counts[mid]) {
            max = mid;
            mid = pair.first;
        } else if (pair.second < counts[max]) {
            max = pair.first;
        }
    }

    int product = max * mid * min;
    std::cout << "The product of the three least frequent numbers (" << max << ", " << mid << ", " << min << ") is: " << product << std::endl;

    return 0;
}