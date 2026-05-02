#include <iostream>

int main() {
    //Resolucion
    
    int screen_width = 256;
    int screen_height = 256;
    
    //Render ppm
    
    std::cout << "P3\n" << screen_width << ' ' << screen_height << "\n255\n";
    
    for (int j = 0; j < screen_height; j++) {
        std::clog << "\rRemaining lines: " << (screen_height - j) << ' ' << std::flush;
        for (int i = 0; i < screen_width; i++) {
            auto r = double(i) / (screen_width - 1);
            auto g = double(j) / (screen_height - 1);
            auto b = 0.0;
            
            int ir = int(255.999 * r);
            int ig = int(255.999 * g);
            int ib = int(255.999 * b);
            
            std::cout << ir << ' ' << ig << ' ' << ib << '\n';
            }
        }
    std::clog << "\rFinished		\n";
    }
