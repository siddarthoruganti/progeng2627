#include <iostream>
#include <cmath>

double max3(double x, double y, double z){
    double max;
    max = x;

    if(y>max){
        max = y;
    }
    if(z>max){
        max = z;
    }

    return max;
}

int main(){

    std::cout << max3(2, 3, 5.6) << std::endl;
}