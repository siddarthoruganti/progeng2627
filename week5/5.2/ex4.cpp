#include <iostream>
#include <vector>
#include <cmath>

int first_occ(const std::vector<int>& v, int search){

    int ind = -1;

    for(int i = 0; i<v.size(); i++){
        if(search == v[i]){
            ind = i;
            return ind;
        }
    }
    
    return ind;
}

int main(){
    std::vector<int> v = {2, 4, 5, 0, 5, 8, 3};
    int search;

    std::cout << "What number are u looking for? " << std::endl;
    std::cin >> search;

    std::cout << first_occ(v, search) << std::endl;

}