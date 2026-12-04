#include <iostream>
#include <utility>
#include <vector>

// Part 1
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

// Part 2
size_t count_squares2(const std::vector<std::string> &grid)
{
    const int WIDTH = grid[0].size();
    const int HEIGHT = grid.size();
    size_t squares{0};

    for (int row = 0; row < HEIGHT; ++row)
    {
        for (int topleft_x = 0; topleft_x < WIDTH; ++topleft_x)
        {
            if (grid[row][topleft_x] == '#')
            {
                // search cur row for potential top right
                for (int topright = topleft_x + 1; topright < WIDTH; ++topright)
                {
                    if (grid[row][topright] == '#')
                    {
                        int side_length = topright - topleft_x;
                        if (row + side_length < HEIGHT &&
                            grid[row + side_length][topright] == '#' &&
                            grid[row + side_length][topleft_x] == '#')
                        {
                            ++squares;
                        }
                    }
                }

                // search rest of the rows for potential top right
                for (int topright_y = row + 1; topright_y < HEIGHT;
                     ++topright_y)
                {
                    std::cout << "running da diacheck\n";
                    for (int topright_x = 0; topright_x < WIDTH; ++topright_x)
                    {
                        std::pair<int, int> vec = {topright_x - topleft_x,
                                                   topright_y - row};

                        int bottomright_x = topright_x - vec.first;
                        int bottomright_y = topright_y + vec.second;
                        int bottomleft_x = bottomright_x - vec.first;
                        int bottomleft_y = bottomright_y - vec.second;

                        if (bottomleft_x >= 0 && bottomleft_x < WIDTH &&
                            bottomleft_y >= 0 && bottomleft_y < HEIGHT &&
                            bottomright_x >= 0 && bottomright_x < WIDTH &&
                            bottomright_y >= 0 && bottomright_y < HEIGHT &&
                            grid[bottomright_x][bottomright_y] == '#' &&
                            grid[bottomleft_x][bottomleft_y] == '#')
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

    count_squares2(grid);
}
