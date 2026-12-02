#include <iostream>
#include <vector>

int main(){

    int n, s, occ;
    occ = 0;
    std::vector<int> v;
    std::vector<int> ind;

    std::cout << "What's n? " << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        int tmp;
        std::cout << "enter a number: " << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "What's s? " << std::endl;
    std::cin >> s;

    for(int i = 0; i < v.size(); i++){

        if(v[i] == s){
            occ = occ + 1;
            ind.push_back(i);
        }

    }

    std::cout << "There are " << occ << " occurences of " << s << " at indices: " << std::endl;

    for(int i = 0; i < ind.size(); i++){
        std::cout << ind[i] << std::endl;
    }

}