#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>

int main() {
	std::ifstream input{ "../inputs/2025/day04-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::vector<std::string> grid{};
    std::string s;
	while (std::getline(input, s)) {
        grid.push_back(s);
	}

    int accessible = 0;
    for (int i = 0; i < grid.size(); ++i) {
        for (int j = 0; j < grid[i].size(); ++j) {
            if (grid[i][j] != '@') continue;
            int adjs = 0;
            for (int k = std::max(i - 1, 0); k <= std::min(i + 1, (int) grid.size() - 1); ++k) {
                for (int l = std::max(j - 1, 0); l <= std::min(j + 1, (int) grid[i].size() - 1); ++l) {
                    if (k == i && l == j) continue;
                    if (grid[k][l] == '@') ++adjs;
                }
            }
            if (adjs < 4) ++accessible;
        }
    }

    std::cout << accessible << '\n';
}