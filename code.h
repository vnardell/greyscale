#pragma once
#include <vector>
#include <iostream>
using namespace std;
using vec = vector<vector<int>>;

void printImage(const vec& image);
vec applyKernel(const vec& image);
vec minMaxNormalization(vec& image);