#include "code.h"

void printImage(const vec& image)
{
    size_t numRow = image.size();
    size_t numCol = image[0].size();
    bool valid = false;

    for (size_t i = 0; i < numRow; i++) {
        for (size_t j = 0; j < numCol; j++) {
            if (image[i][j] < 0 || image[i][j] > 255){
            std::cout << "The provided image is invalid";
            valid = false;
            return;
            }
            else{
                valid = true;
            }
        }
    }

    for (size_t i = 0; i < numRow; i++) {
        for (size_t j = 0; j < numCol; j++) {
            if(valid == true)
            {
                std::cout << image[i][j] << "\t";
            }
}
std::cout << std::endl;
}
}

vec applyKernel(const vec& image)
{
    size_t numRow = image.size();
    size_t numCol = image[0].size();
    bool valid {true};
    vec filteredImage(numRow, vector<int>(numCol, 0));

    for (size_t i = 0; i < numRow; i++) {
        for (size_t j = 0; j < numCol; j++) {
            if (image[i][j] < 0 || image[i][j] > 255){
            valid = false;
            return vec();
            }
        }
    }

    vec givenKernel = {
        {-1, -1, -1},
        {-1, 8, -1},
        {-1, -1, -1}};

    if (valid == true){
    for (size_t i = 1; i < numRow-1; i++) {
        for (size_t j = 1; j < numCol-1; j++) {
            int sum {0};
            for (int k = -1; k <= 1; k++) {
                for (int l = -1; l <= 1; l++) {
                    sum += image[i +k][j+l] * givenKernel[k + 1][l+1];
        }
        }
        filteredImage[i][j] = sum;
        }
    }
    }
return filteredImage;
}

void minMaxNormalization(vec& image)
{
    size_t numRow = image.size();
    size_t numCol = image[0].size();
    int newMin {0};
    int newMax {255};
    int max = image[0][0];
    int min = image[0][0];

    for (size_t i = 0; i < numRow; i++) {
        for (size_t j = 0; j < numCol; j++)
        {
            if(image[i][j] > max)
            max = image[i][j];
            if(image[i][j] < min)
            min = image[i][j];
        }}
    for (size_t i = 0; i < numRow; i++) {
        for (size_t j = 0; j < numCol; j++){
            double newVal = (image[i][j]- min)/double((max-min)) * (newMax - newMin);
            image[i][j] = int(newVal);
            std::cout << image[i][j] << "\t";
        }
         std::cout << std::endl;
        }

}
