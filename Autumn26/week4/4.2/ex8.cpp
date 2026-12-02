#include <iostream>


void div(int a, int b, int& q, int& r){

    q = a / b;
    r = a % b;

}

int main(){

    int a, b, q, r;

    std::cout << "What are the two numbers? " << std::endl;
    std::cin >> a >> b;

    div(a, b, q, r);

    std::cout << "Quotient is " << q << std::endl;
    std::cout << "Remainder is " << r << std::endl;

}