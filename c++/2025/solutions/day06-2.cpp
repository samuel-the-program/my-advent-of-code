#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <sstream>

int main() {
	std::ifstream input{ "../inputs/2025/day06-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
    std::vector<std::string> lines{};
	while (std::getline(input, s)) {
        lines.push_back(s);
	}

	std::vector<std::vector<long long>> nums{{}};
	int section = 0;
	for (int i = 0; i < lines[0].size(); ++i) {
		bool allSpaces = true;
		long long num = 0;
		for (int j = 0; j < lines.size() - 1; ++j) {
			if (lines[j][i] != ' ') {
				allSpaces = false;
				num *= 10;
				num += lines[j][i] - '0';
			}
		}
		
		if (allSpaces) {
			nums.push_back({});
			++section;
		} else {
			nums[section].push_back(num);
		}
	}

	long long total = 0;
	int row = 0;
	for (char c : lines[lines.size() - 1]) {
		if (c == ' ') continue;
		long long rowTotal = c == '+' ? 0 : 1;
		for (int i = 0; i < nums[row].size(); ++i) {
			if (c == '+') {
				rowTotal += nums[row][i];
			} else if (c == '*') {
				rowTotal *= nums[row][i];
			}
		}
		total += rowTotal;
		++row;
	}

	std::cout << total << '\n';
}