#include <iostream>
#include <vector>
#include <cmath>
#include <exception>
#include "Vec3.h"

int main()
{
    try
    {
        const int image_width = 256;
        const int image_height = 256;

        std::cout << "P3\n"
                  << image_width << " " << image_height << "\n255" << std::endl;

        for (int j = image_height - 1; j >= 0; --j)
        {
            std::cerr << "\rRemaining lines: " << j << ' ' << std::flush;

            for (int i = 0; i < image_width; ++i)
            {
                double r = double(i) / (image_width - 1);
                double g = double(j) / (image_height - 1);
                double b = 0.25;

                Vec3 color(r, g, b);
                int ir = static_cast<int>(255.999 * color.get_x());
                int ig = static_cast<int>(255.999 * color.get_y());
                int ib = static_cast<int>(255.999 * color.get_z());

                std::cout << ir << " " << ig << " " << ib << "\n";
            }
        }

        std::cerr << "\nImage generated successfully.\n";
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}