#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <array>

int main() {
	std::ifstream input{ "../inputs/2026/day02-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
	std::getline(input, s);
    std::map<char, int> instructions;
    for (int i = 0; i < s.size(); ++i) {
        ++instructions[s[i]];
    }

    std::string order = "roygbv";
    int num_colors = 6;
    int distance = 0;
    for (int i = 0; i < s.size(); ++i) {
        int cur = distance % num_colors;
        for (int next = cur + num_colors; next > cur; --next) {
            int next_pos = next % num_colors;
            if (instructions[order[next_pos]] > 0) {
                --instructions[order[next_pos]];
                if (next_pos > cur) {
                    distance += next_pos - cur;
                } else if (next_pos == cur) {
                    distance += num_colors;
                } else {
                    distance += num_colors - cur + next_pos;
                }
                break;
            }
        }
    }

    std::cout << distance << std::endl;
}
