#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){

    for(int i = 0; i<vin.size(); i++){
        if(vin[i] < t){
            vout.push_back(vin[i]);
        }
    }

}

int main(){

    std::vector<double> vin = {2, 3.43, 6, 45,2, 3.5, 11.47};
    double t;
    std::vector<double> vout;

    std::cout << "what's t: " << std::endl;
    std::cin >> t;

    filter_v(vin, t, vout);

    std::cout << "filtered v is: " << std::endl;

    for(int i =0; i<vout.size(); i++){
        std::cout << vout[i] << std::endl;
    }

}