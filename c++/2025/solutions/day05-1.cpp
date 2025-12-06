#include <iostream>
#include <string>
#include <fstream>
#include <vector>

int main() {
	std::ifstream input{ "../inputs/2025/day05-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
    bool inputMode = false;
    std::vector<std::pair<long long, long long>> ranges{};
    int freshCount = 0;
	while (std::getline(input, s)) {
        if (s == "") {
            inputMode = true;
            continue;
        }
        if (!inputMode) {
            long long start = std::stoll(s.substr(0, s.find('-')));
            long long end = std::stoll(s.substr(s.find('-') + 1));
            ranges.push_back({start, end});
        } else {
            long long id = std::stoll(s);
            for (const auto& range : ranges) {
                if (id >= range.first && id <= range.second) {
                    ++freshCount;
                    break;
                }
            }
        }
	}

    std::cout << freshCount << '\n';
}