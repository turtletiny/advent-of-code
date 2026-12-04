#include <iostream>
#include <utility>
#include <vector>

size_t count_squares(const std::vector<std::string> &grid)
{
    const int WIDTH = grid[0].size();
    const int HEIGHT = grid.size();
    size_t squares{0};

    for (int row = 0; row < HEIGHT; ++row)
    {
        for (int topleft = 0; topleft < WIDTH; ++topleft)
        {
            if (grid[row][topleft] == '#')
            {
                for (int topright = topleft + 1; topright < WIDTH; ++topright)
                {
                    if (grid[row][topright] == '#')
                    {
                        int side_length = topright - topleft;
                        if (row + side_length < HEIGHT &&
                            grid[row + side_length][topright] == '#' &&
                            grid[row + side_length][topleft] == '#')
                        {
                            ++squares;
                        }
                    }
                }
            }
        }
    }

    std::cout << squares << '\n';
    return squares;
}

int main()
{
    std::vector<std::string> grid{};
    std::string row;

    while (std::cin >> row)
    {
        grid.push_back(std::move(row));
    }

    count_squares(grid);
}
