#include <iostream>
#include <vector>
#include <string>


bool find_in_rows(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::vector<std::string>& solution
){
    bool found = false;
    int num_rows = grid.size();
    int word_length = word.size();

    for(int row = 0; row < num_rows && !found; row++){
        int num_cols = grid[row].size();

        if(word_length <= num_cols){
            for(int start = 0; start <= num_cols - word_length && !found; start++){
                bool matches = true;

                for(int k = 0; k < word_length && matches; k++){
                    if(grid[row][start + k] != word[k]){
                        matches = false;
                    }
                }

                if(matches){
                    for(int k = 0; k < word_length; k++){
                        solution[row][start + k] = word[k];
                    }
                    found = true;
                }
            }
        }
    }

    return found;
}


bool find_in_columns(
    const std::vector<std::string>& grid,
    const std::string& word,
    std::vector<std::string>& solution
){
    bool found = false;
    int num_rows = grid.size();
    int word_length = word.size();

    if(num_rows > 0 && word_length <= num_rows){
        int num_cols = grid[0].size();

        for(int col = 0; col < num_cols && !found; col++){
            for(int start = 0; start <= num_rows - word_length && !found; start++){
                bool matches = true;

                for(int k = 0; k < word_length && matches; k++){
                    if(grid[start + k][col] != word[k]){
                        matches = false;
                    }
                }

                if(matches){
                    for(int k = 0; k < word_length; k++){
                        solution[start + k][col] = word[k];
                    }
                    found = true;
                }
            }
        }
    }

    return found;
}


void find_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution.clear();
    not_found.clear();

    int num_rows = grid.size();
    int num_words = words.size();

    for(int row = 0; row < num_rows; row++){
        solution.push_back(std::string(grid[row].size(), '#'));
    }

    for(int w = 0; w < num_words; w++){
        bool found = find_in_rows(grid, words[w], solution);

        if(!found){
            found = find_in_columns(grid, words[w], solution);
        }

        if(!found){
            not_found.push_back(words[w]);
        }
    }
}


int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}