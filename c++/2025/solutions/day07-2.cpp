#include <iostream>
#include <string>
#include <fstream>
#include <unordered_map>
#include <algorithm>

int main() {
    std::ifstream input{ "../inputs/2025/day07-input.txt" };
    if (!input.is_open()) std::cout << "file did not open\n";

    std::string s;
    std::unordered_map<long long, long long> beams{};
    std::getline(input, s);
    beams[s.find('S')] = 1;
    int row = 1;
    while (std::getline(input, s)) {
        std::unordered_map<long long, long long> nextBeams{};
        for (auto& beam : beams) {
            if (s[beam.first] == '^') {
                long long numBeams = beam.second;
                beam.second = 0;
                if (beam.first - 1 >= 0) nextBeams[beam.first - 1] += numBeams;
                if (beam.first + 1 < s.size()) nextBeams[beam.first + 1] += numBeams;
            } else {
                nextBeams[beam.first] += beam.second;
            }
        }
        beams = nextBeams;
    }

    long long total = 0;
    for (const auto& beam : beams) {
        total += beam.second;
    }
    std::cout << total << '\n';
}
