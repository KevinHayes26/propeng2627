#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

void exercise(){
    std::ifstream infile;

    infile.open("input.txt");
    if(infile.is_open()){

        int tmp;
        infile >> tmp;
        std::cout<<tmp<<std::endl;

        infile >> tmp;
        std::cout<<tmp<<std::endl;

        while(infile>>tmp){
            std::cout<<tmp<<std::endl;
        }

        infile.close();

    }
    else{
        std::cout<<"Error , cannot open the file twin"<<std::endl;
    }
}
int main(){
    std::ifstream infile;
    infile.open("Input.txt");
    std::vector<std::string> v;
    if(!infile.is_open()){
        std::cout<<"error opening file"<<std::endl;
        return EXIT_FAILURE;
    }
    std::string tmp;
    while(infile>>tmp){
        v.push_back(tmp);
    }
    infile.close();
    for(int i = 1;i<=v.size();i++){
        std::cout<<v[v.size()-i]<<std::endl;
    }
}