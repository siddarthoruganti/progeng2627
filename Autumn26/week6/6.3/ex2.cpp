#include <iostream>
#include <fstream>
#include <vector>
#include <string>

void words_to_v(std::vector<std::string>& v_w){

    std::ifstream words;
    words.open("words.txt");
    std::string tmp;

    while(words >> tmp){
        v_w.push_back(tmp);
    }

}

int main(){

    std::vector<std::string> v_w;
    words_to_v(v_w);
    std::vector<int> count;
    for(int i = 0; i<v_w.size();i++){
        count.push_back(0);
    }

    std::ifstream text;
    text.open("text.txt");

    std::string tmp;
    while(text >> tmp){
        for(int i = 0; i<v_w.size(); i++){
            if(tmp == v_w[i]){
                count[i]++;
            }
        }
    }

    for(int i = 0; i<v_w.size(); i++){
        std::cout << v_w[i] << ": " << count[i] << std::endl;
    }

}
