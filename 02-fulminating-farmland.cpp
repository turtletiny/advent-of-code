#include <cstdio>
#include <iostream>
#include <string>
#include <string_view>
#include <unordered_map>

constexpr std::string_view colours = "roygbv";
constexpr int C_LEN = 6;

void distance(std::string &instructions)
{
    size_t idx{0}; // colour we are looking for
    size_t i_pos{1};

    while (idx < instructions.length())
    {
        if (colours[i_pos % C_LEN] == instructions[idx])
        {
            ++idx;
        }

        ++i_pos;
    }

    std::cout << "Distance: " <<  i_pos - 1 << '\n';
}

void rearrange(std::string &instructions)
{
    std::unordered_map<char, size_t> counts{
        {'r', 0}, {'v', 0}, {'b', 0}, {'g', 0}, {'y', 0}, {'o', 0},
    };

    for (int i = 0; i < instructions.length(); ++i)
    {
        ++counts[instructions[i]];
    }

    constexpr std::string_view keys = "rvbgyo";
    size_t i{0};
    for (char c : keys)
    {
        for (int j = 0; j < counts[c]; ++j)
        {
            instructions[i] = c;
            ++i;
        }
    }

    std::cout << "Rearranged Instructions:\n";
    std::cout << instructions << '\n';
}

int main()
{
    std::string instructions;
    std::cin >> instructions;

    rearrange(instructions);
    distance(instructions);
}
