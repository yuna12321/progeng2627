# include <iostream>
# include <fstream>
# include <string>
# include <vector>
int occurrence(std::string s, std::vector<std::string> vin){
    int count=0;
    for(int i=0;i<vin.size();i++){
        if (s==vin[i]){
            count++;
        }
    }
    return count;
}

int main(){
    std::ifstream infile1;
    infile1.open("text.txt");
    std::vector<std::string> v1;
    std::string tmp;
    while(infile1>>tmp){
        v1.push_back(tmp);
    }
    infile1.close();
    std::ifstream infile2;
    std::string tmp2;
    std::vector<std::string>v2;
    infile2.open("words.txt");
    std::ofstream outfile;
    outfile.open("out.txt");
    while(infile2>>tmp2){
        outfile<<tmp2<<":"<<occurrence(tmp2,v1)<<std::endl;
        
    }
    infile2.close();
}