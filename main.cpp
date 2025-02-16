// You can use this file to call your functions for basic testing.
// You don't need to make changes in this file.


#include "code.h"


int main()
{
    vec input_image{
            {-255, -200, -150, -100, -50,  0,   50,  100, 150, 200},
            {-200, -150, -100, -50,   0,   50,  100, 150, 200, 250},
            {-150, -100, -50,   0,    50,  100, 150, 200, 250, 300},
            {-100, -50,   0,    50,   100, 150, 200, 250, 300, 350},
            {-50,   0,    50,   100,  150, 200, 250, 300, 350, 400}
        };
    //printImage(input_image);
    //vec filteredImage = applyKernel(input_image);
    //vec normal = minMaxNormalization(input_image);
    /*
    for (size_t i = 0; i < normal.size(); ++i) {
        for (size_t j = 0; j < normal[i].size(); ++j) {
            std::cout << normal[i][j] << " ";
        }
        std::cout << std::endl;
    }
    */
    //std::cout << normal[0][9];
    minMaxNormalization(input_image);
    return 0;
}