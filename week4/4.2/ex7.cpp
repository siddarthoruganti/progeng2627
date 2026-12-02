#include <iostream>


void panda(double s1, double s2, double& p, double& a){

    p = 2 * (s1 + s2);
    a = s1 * s2;


}

int main(){

    double s1, s2, p, a;

    std::cout << "What are the two side lengths? " << std::endl;
    std::cin >> s1 >> s2;

    panda(s1, s2, p, a);

    std::cout << "Perimeter is " << p << std::endl;
    std::cout << "Area is " << a << std::endl;

}