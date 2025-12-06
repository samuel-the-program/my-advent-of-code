#include <iostream>
#include <string>
#include <fstream>
#include <vector>

int main() {
	std::ifstream input{ "../inputs/2025/day05-input.txt" };
	if (!input.is_open()) std::cout << "file did not open\n";
	
    std::string s;
    std::vector<std::pair<long long, long long>> ranges{};
    long long freshCount = 0;
	while (std::getline(input, s)) {
        if (s == "") break;
        long long start = std::stoll(s.substr(0, s.find('-')));
        long long end = std::stoll(s.substr(s.find('-') + 1));
        ranges.push_back({start, end});
	}

    bool hasUpdated = true;
    while (hasUpdated) {
        hasUpdated = false;
        std::vector<std::pair<long long, long long>> combinedRanges{};
        combinedRanges.push_back(ranges[0]);
        for (int i = 1; i < ranges.size(); ++i) {
            bool added = false;
            auto& r1 = ranges[i];
            for (int j = 0; j < combinedRanges.size(); ++j) {
                auto& r2 = combinedRanges[j];
                if (r1.first >= r2.first && r1.second <= r2.second) {
                    // r1 contained inside r2
                    hasUpdated = true;
                    added = true;
                    break;
                } else if (r1.first <= r2.first && r1.second >= r2.second) {
                    // r2 is contained inside r1
                    r2 = r1;
                    hasUpdated = true;
                    added = true;
                    break;
                } else if (r1.first < r2.first && r1.second >= r2.first && r1.second <= r2.second) {
                    // |-----r1-----|
                    //     |------r2------|
                    r2.first = r1.first;
                    hasUpdated = true;
                    added = true;
                    break;
                } else if (r1.first >= r2.first && r1.first <= r2.second && r1.second > r2.second) {
                    //     |-----r1-----|
                    // |------r2------|
                    r2.second = r1.second;
                    hasUpdated = true;
                    added = true;
                    break;
                }
            }
            if (!added) combinedRanges.push_back(r1);
        }
        ranges = combinedRanges;
    }
    for (const auto& range : ranges) {
        freshCount += range.second - range.first + 1;
    }

    std::cout << freshCount << '\n';
}