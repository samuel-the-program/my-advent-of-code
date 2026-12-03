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

    std::string order = "roygbv";
    int num_colors = 6;
    int distance = 0;
    for (int i = 0; i < s.size(); ++i) {
        int cur = distance % num_colors;
        int next = order.find(s[i]);
        if (next > cur) {
            distance += next - cur;
        } else if (next == cur) {
            distance += num_colors;
        } else {
            distance += num_colors - cur + next;
        }
    }

    std::cout << distance << std::endl;
}
