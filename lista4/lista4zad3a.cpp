#include <cmath>
#include <fstream>
#include <format>
#include <vector>

int main()
{
    const int length = 250;
    const int height = 250;
    const int max_color = 255;
    const double half_perimeter = length + height;
    const std::string filename = "moj_obrazek_0.pgm";

    std::ofstream out(filename);

    std::vector<std::vector<std::vector<int>>> pixels;
    pixels.resize(height);
    for (int i = 0; i < pixels.size(); i++)
    {
        pixels[i].resize(length);
        for (int j = 0; j < pixels[i].size(); j++)
        {
            pixels[i][j].resize(3);
        }
    }

    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < length; x++)
        {
            double normalized_value_0 = double(x + y) / half_perimeter;
            double normalized_value_1 = double(x + height - 1 - y) / half_perimeter;
            double normalized_value_2 = double(length - 1 - x) / half_perimeter;
            pixels[y][x][0] = std::round(normalized_value_0 * max_color);
            pixels[y][x][1] = std::round(normalized_value_1 * max_color);
            pixels[y][x][2] = std::round(normalized_value_2 * max_color);
        }
    }

    out << std::format("P3\n{} {}\n{}", length, height, max_color);

    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < length; x++)
        {
            out << std::format("{} {} {} ", pixels[y][x][0], pixels[y][x][1], pixels[y][x][2]);
        }
        out << "\n";
    }
}