#include <iostream>
#include <string>
#include <fstream>
#include <vector>
#include <cstdlib>

void exercise1(){
    std::ofstream outfile;
    outfile.open("Output.txt");

    if(!outfile.is_open()){
        std::cout<<"Error in opening the file!"<<std::endl;
        //return EXIT_FAILURE;
    }
    outfile<<"Hello!"<<std::endl;
    outfile.close();
}

void union_vector(const std::vector<std::string>& Vin1, const std::vector<std::string>& Vin2, std::vector<std::string>& Vout){
    for(int i = 0;i<Vin1.size();i++){
        
           Vout.push_back(Vin1[i]);

        }
    for(int y = 0;y<Vin2.size();y++){
        Vout.push_back(Vin2[y]);
    }
}

void intersection_vector(const std::vector<std::string>& Vin1, const std::vector<std::string>& Vin2, std::vector<std::string>& Vout){
    bool same;
    same = false;
    for(int i = 0;i<Vin1.size();i++){
        same = false;
        for(int y = 0;y<Vin2.size();y++){
            if (Vin1[i] == Vin2[y]){
                same = true;
            }
        }
        if(same == true){
           Vout.push_back(Vin1[i]);
        }
    }
}

int search_vector(std::string s, const std::vector<std::string>& vin){
    std::vector<std::string> searching;
    std::vector<std::string> theUnion;
    std::vector<std::string> theIntersection;
    searching.push_back(s);
    union_vector(searching,vin,theUnion);
    intersection_vector(searching,vin,theIntersection);
    return theIntersection.size();
}
int main(){
    std::ifstream infile;
    std::string inputfilename;
    std::cout<<"input a file name please"<<std::endl;
    std::cin>>inputfilename;
    infile.open(inputfilename);
    if(!infile.is_open()){
        std::cout<<"Error opening the file twin"<<std::endl;
        return EXIT_FAILURE;
    }
    std::string redvalue;
    std::vector<std::string>vectorfile1;
    std::vector<std::string>vectorfile2;
    while(infile>>redvalue){
        vectorfile1.push_back(redvalue);
    }
    infile.close();
    std::cout<<"okay good file 1 computed, now what is name of the second file?"<<std::endl;
    std::cin>>inputfilename;
    infile.open(inputfilename);
    if(!infile.is_open()){
        std::cout<<"Yo twin error in file opening"<<std::endl;
        return EXIT_FAILURE;
    }
    while(infile>>redvalue){
        vectorfile2.push_back(redvalue);
    }
    infile.close();
    std::vector<std::string> VectorForTheUnion;
    std::vector<std::string> VectorForIntersection;
    union_vector(vectorfile1,vectorfile2,VectorForTheUnion);
    intersection_vector(vectorfile1,vectorfile2,VectorForIntersection);
    std::ofstream outfile;
    outfile.open("union.txt");
    if(!outfile){
        std::cout<<"STOOOP error in file opening"<<std::endl;
        return EXIT_FAILURE;
    }
    for (int i = 0 ;i<VectorForTheUnion.size();i++){
        outfile<<VectorForTheUnion[i]<<std::endl;
    }
    outfile.close();

    outfile.open("intersection.txt");
    if(!outfile){
        std::cout<<"STOOOP error in file opening"<<std::endl;
        return EXIT_FAILURE;
    }
    for (int i = 0 ;i<VectorForIntersection.size();i++){
        outfile<<VectorForIntersection[i]<<std::endl;
    }
    outfile.close();
}