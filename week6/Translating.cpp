#include <iostream>
#include <fstream>
#include <vector>
#include <string>
void read(std::ifstream& infile, std::vector<std::string>& original,std::vector<std::string>& replacement){
     std::string word1,word2;
     while(infile>>word1>>word2){
        original.push_back(word1);
        replacement.push_back(word2);
     }
}
void trans(std::ifstream& infile, std::vector<std::string>& original, std::vector<std::string>& replacement, std::ofstream& outfile){
    std::string word0;
    while(infile>>word0){
        for(int i=0;i<original.size();i++){
            
            if(original[i]==word0){
                word0=replacement[i];
                }
            }
    outfile << word0 <<" ";
        }
}

int main(){
    std::string filename1, filename2,filename3;
    std::cout<<"enter input filename"<<std::endl;
    std::cin>>filename1>>filename2;
    std::vector<std::string> original, replacement;
    std::ifstream infile1;
    infile1.open(filename1);
    std::ifstream infile2;
    infile2.open(filename2);
    
    std::ofstream outfile;
    std::cout<<"enter outfile name"<<std::endl;
    std::cin>>filename3;
    outfile.open(filename3);
    read(infile1,original,replacement);
    trans(infile2,original,replacement,outfile);
    
}