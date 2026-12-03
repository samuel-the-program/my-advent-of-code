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

    std::array<int, 3> maxes{-1, -1, -1};
    for (const auto [id, count] : counts) {
        for (int i = 0; i < 3; ++i) {
            if (maxes[i] == -1) {
                maxes[i] = id;
                break;
            } else if (count > counts[maxes[i]]) {
                for (int j = 2; j >= i + 1; --j) {
                    maxes[j] = maxes[j - 1];
                }
                maxes[i] = id;
                break;
            }
        }
    }

    std::cout << (maxes[0] * maxes[1] * maxes[2]) << std::endl;
}
