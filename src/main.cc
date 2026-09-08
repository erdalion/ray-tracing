#include <iostream>
#include <color.h>
#include <vec3.h>

int main(){
    int image_width = 256;
    int image_height = 256;

    //render
    std::cout << "P3\n" << image_width << ' ' << image_height << "\n255\n";

    for (size_t i = 0; i < image_height; i++)
    {
        std::clog << "\rScanlines remaing: " << (image_height - i) << std::flush;
        for (size_t j = 0; j < image_width; j++)
        {
            auto pixel_color = color(double(i)/(image_width-1), double(j)/(image_height-1), 0);
            write_color(std::cout, pixel_color);
        }
        
    }
    std::clog << "\rDone.                               \n";
    
}