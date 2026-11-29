#include<iostream>
#include<string>
#include<vector>

std::vector<std::string> orig(const std::vector<std::string>& grid){
    std::vector<std::string> out;
    for(int i=0;i<grid.size();i++){
        std::string s;
        for(int j=0;j<grid[i].size();j++){
            s.push_back('#');
        }
        out.push_back(s);
    }
    return out;
}

int find_a_word(const std::string& word, const std::string& line){
    if(word.size()>line.size()){
        return -1;
    }
    for(int i=0;i<=(line.size()-word.size());i++){
        bool match = true;
        for(int j=0;j<word.size();j++){
            if(word[j]!=line[j+i]){
               match=false;
            }
        }
        if(match){
        return i;
        }
    }
    return -1;

}

std::string get_col(int c, const std::vector<std::string>& v) {
    std::string out;
    for(int i=0;i<v.size();i++){
        out.push_back(v[i][c]);
    }
    return out;
}

std::vector<std::string> horizontal_plog_in(int r,int c, std::vector <std::string> orig, std::string word){
    std::vector<std::string> out=orig;
    for(int i=0;i<word.size();i++){
        out[r][c+i]=word[i];        
    }
    return out;
}

std::vector<std::string> vertical_plog_in(int r,int c, std::vector <std::string> orig, std::string word){
    std::vector<std::string> out=orig;
    for(int i=0;i<word.size();i++){
        out[r+i][c]=word[i];        
    }
    return out;
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    solution= orig(grid);
    
    for(int i=0;i<words.size();i++){
        bool found=false;
        for(int j=0;j<grid.size();j++){
            if(find_a_word(words[i],grid[j])!=-1){
               found=true;
               solution=horizontal_plog_in (j,find_a_word(words[i],grid[j]),solution,words[i]);
            }
        }
        for(int k=0;k<grid[0].size();k++){
            std::string column=get_col(k,grid);
            if(find_a_word(words[i],column)!=-1){
                found=true;
                solution=vertical_plog_in(find_a_word(words[i],column),k,solution,words[i]);
            }
        }
        if(!found){
            not_found.push_back(words[i]);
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