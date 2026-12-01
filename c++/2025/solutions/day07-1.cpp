#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>

int main() {
    std::ifstream input{ "../inputs/2025/day07-input.txt" };
    if (!input.is_open()) std::cout << "file did not open\n";

    std::string s;
    std::vector<int> beams{};
    std::getline(input, s);
    beams.push_back(s.find('S'));
    int row = 1;
    int splits = 0;
    while (std::getline(input, s)) {
        std::vector<int> nextBeams{};
        for (int beam : beams) {
            if (s[beam] == '^') {
                ++splits;
                if (beam - 1 >= 0 && std::find(nextBeams.begin(), nextBeams.end(), beam - 1) == nextBeams.end())
                    nextBeams.push_back(beam - 1);
                if (beam + 1 < s.size() && std::find(nextBeams.begin(), nextBeams.end(), beam + 1) == nextBeams.end())
                    nextBeams.push_back(beam + 1);
            } else if (std::find(nextBeams.begin(), nextBeams.end(), beam) == nextBeams.end()) {
                nextBeams.push_back(beam);
            }
        }
        beams = nextBeams;
    }

    std::cout << splits << '\n';
}
