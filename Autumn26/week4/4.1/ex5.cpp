#include <iostream>
#include <cmath>

int main(){
    double sum, x, n;

    sum = 0;

    std::cout << "What's x: " << std::endl;
    std::cin >> x;

    std::cout << "What's n: " << std::endl;
    std::cin >> n;

    for(int i=1; i<=n; i++){

        sum = sum + std::pow(x, i);

    }

    std::cout << "Sum is " << sum << std::endl;
}