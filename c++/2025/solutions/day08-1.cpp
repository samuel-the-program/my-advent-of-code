#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <algorithm>

struct Box {
    int x{};
    int y{};
    int z{};
};

long long boxDistSq(const Box& b1, const Box& b2) {
    return (b1.x - b2.x) * (b1.x - b2.x)
         + (b1.y - b2.y) * (b1.y - b2.y)
         + (b1.z - b2.z) * (b1.z - b2.z);
}

int main() {
    std::ifstream input{ "../inputs/2025/day08-practice.txt" };
    if (!input.is_open()) std::cout << "file did not open\n";

    std::vector<Box> boxes(1000);
    std::string s;
    while (std::getline(input, s)) {
        Box b{};
        int split = s.find(',');
        b.x = std::stoi(s.substr(0, split));
        int split2 = s.find(',', split + 1);
        b.y = std::stoi(s.substr(split + 1, split2 - split));
        b.z = std::stoi(s.substr(split2 + 1));

        boxes.push_back(b);
    }

    std::cout << "" << '\n';
}
