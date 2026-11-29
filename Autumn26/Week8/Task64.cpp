#include <iostream>
#include <string>
#include<fstream>
#include<cstdlib>


int main(int argc, char* argv[]){
    //std::ifstream infile;
    //infile.open(argtext);
    //if(infile.is_open()){
    //    std::string tmp;
     //   while(infile>>tmp){
      //      std::cout<<tmp<<std::endl;
       // }
    //}

    
    for(int i = 0 ; i < argc ; i++){
        std::cout<<argv[i]<<std::endl;
    std::ifstream infile;
    infile.open(argv[i]);
    if(infile.is_open()){
        std::string tmp;
        while(infile>>tmp){
            std::cout<<tmp<<std::endl;
        }
    }
    infile.close();
    }
}