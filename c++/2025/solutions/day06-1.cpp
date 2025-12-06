#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <sstream>

int main() {
	std::ifstream input{ "../inputs/2025/day06-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
    std::vector<std::vector<long long>> nums{};
    std::vector<std::string> lines{};
	while (std::getline(input, s)) {
        lines.push_back(s);
	}

    for (int i = 0; i < lines.size() - 1; ++i) {
        nums.push_back({});
        std::stringstream ss{ lines[i] };
        long long n;
        while (ss) {
            ss >> n;
            nums[i].push_back(n);
        } 
    }

    std::string opStr = lines[lines.size() - 1];
    int col = 0;
    long long total = 0;
    for (char op : opStr) {
        if (op == ' ') continue;
        long long res = op == '+' ? 0 : 1;
        for (int i = 0; i < nums.size(); ++i) {
            if (op == '+') {
                res += nums[i][col];
            } else {
                res *= nums[i][col];
            }
        }
        total += res;
        ++col;
    }

    std::cout << total << '\n';
}