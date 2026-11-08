#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <fstream>
int search_vector(std::string s, const std::vector<std::string>& vin){
    for(int i=0;i<vin.size();i++){
        if(s==vin[i]){
            return i;
        }
    }
    return -1;
}
void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0;i<vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for(int i=0;i<vin2.size();i++){
        if (search_vector(vin2[i],vin1)==-1)
        {vout.push_back(vin2[i]);
            
        }
        
    }
}
void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0;i<vin2.size();i++){
    if (search_vector(vin2[i],vin1)!=-1&&search_vector(vin2[i],vout)==-1){
        vout.push_back(vin2[i]);
    }
    }
}
int main(){
    std::string input1,input2;
    std::cout<<"enter filename"<<std::endl;
    std::cin>>input1>>input2;
    std::ifstream infile1;
    infile1.open(input1);
    std::vector<std::string> v1,v2;
    std::string tmp;
    while(infile1>>tmp){
        v1.push_back(tmp);
    }
    std::ifstream infile2;
    infile2.open(input2);
    std::string tmp2;
    while (infile2>>tmp2){
        v2.push_back(tmp2);
    }
    std::string output1,output2;
    std::cout<<"enter output name"<<std::endl;
    std::cin>>output1>>output2;
    std::ofstream outfile1;
    std::ofstream outfile2;
    outfile1.open (output1);
    outfile2.open (output2);
    
    std::vector <std::string> vout1,vout2;
    union_vector(v1,v2,vout1);
    intersection_vector(v1,v2,vout2);
    for(int i=0;i<vout1.size();i++){
        outfile1<<vout1[i]<<std::endl;
    }
    for(int i=0;i<vout2.size();i++){
        outfile2<<vout2[i]<<std::endl;
    }
    if (!infile1.is_open()||!infile2.is_open()||!outfile1.is_open()||!outfile2.is_open()){
        std::cout<<"error"<<std::endl;
        return EXIT_FAILURE;
    }


}
