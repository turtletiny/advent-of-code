#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>

int main(int argc, char *argv[])
{
    std::unordered_map<int, size_t> id_count{};

    int id;
    while (std::cin >> id)
    {
        ++id_count[id];
    }

    std::vector<std::pair<int, size_t>> sorted_count(id_count.begin(),
                                                     id_count.end());
    std::sort(sorted_count.begin(), sorted_count.end(),
              [](const auto &a, const auto &b) { return a.second > b.second; });


    // Part 1: Product of 3 most frequent IDs
    auto part1 =
        sorted_count[0].first * sorted_count[1].first * sorted_count[2].first;

    // Part 2: Product of 3 least frequent IDs
    auto i = sorted_count.size() - 1; // last_idx 
    auto part2 = sorted_count[i].first * sorted_count[i - 1].first *
                 sorted_count[i - 2].first;

    std::cout << "Part 1: " << part1 << '\n';
    std::cout << "Part 2: " << part2 <<  '\n';
}
