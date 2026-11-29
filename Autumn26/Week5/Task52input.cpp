#include <iostream>
#include <vector>
#include <cmath>
int min_vector_element(const std::vector<double>& vectorin){
    double smallest;
    smallest = 0;
    if(vectorin.size() == 0 ){
        return -1;
    }
    smallest = vectorin[0];
    int note;
    note = 0;
    for(int i = 0;i<vectorin.size();i++){
        if (smallest > vectorin[i]){
            smallest = vectorin[i];
            note = i;
        }
    }
    std::cout<<"the smallest number is "<< smallest<<" and its in index "<< note << std::endl;
    return note;
 }
int main(){
    std::vector<double> V;
    std::cout<<"enter numbers my friend the sequence ends when you put in 0"<<std::endl;
    int number;
    std::cin>>number;
    while(number != 0){
        V.push_back(number);
        std::cin>>number;
    }

    std::cout<<min_vector_element(V)<<std::endl;
}