#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <array>

int main() {
	std::ifstream input{ "../inputs/2026/day01-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
    std::map<int, int> counts;
	while (std::getline(input, s)) {
        int id = std::stoi(s);
        counts[id]++;
    }

    std::array<int, 3> mins{-1, -1, -1};
    for (const auto [id, count] : counts) {
        for (int i = 0; i < 3; ++i) {
            if (mins[i] == -1) {
                mins[i] = id;
                break;
            } else if (count < counts[mins[i]]) {
                for (int j = 2; j >= i + 1; --j) {
                    mins[j] = mins[j - 1];
                }
                mins[i] = id;
                break;
            }
        }
    }

    std::cout << (mins[0] * mins[1] * mins[2]) << std::endl;
}
