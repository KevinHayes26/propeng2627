#include <iostream>
#include <vector>

void from_1_to_n(int n, std::vector<int>& v){
    for(int i = 0; i < n ; i++){
        v.push_back(i+1);
    }
}

void append_vectors(const std::vector<int>& v1,const std::vector<int>& v2,std::vector<int>& vout){
    for(int i = 0;i<v1.size();i++){
        vout.push_back(v1[i]);
    }
    for(int i = 0;i<v2.size();i++){
        vout.push_back(v2[i]);
    }
}
int main(){
    std::vector<int> vec1;
    std::vector<int> vec2;
    std::vector<int> vecout;
    std::cout<<"just input the vectors you want for each , 0 is the stop"<<std::endl;
    int temp = 1;
    std::cin>>temp;
    while(temp != 0){
        
        vec1.push_back(temp);
        std::cin>>temp;
    }
    std::cout<<"Okay thats the first one done , now do another! rememeber 0 stops it "<< std::endl;
    std::cin>>temp;
    while(temp != 0){
        
        vec2.push_back(temp);
        std::cin>>temp;
    }
    append_vectors(vec1,vec2,vecout);
    std::cout<<"okay lets output the appended value then!"<<std::endl;
    for(int i = 0;i<vecout.size();i++){
        std::cout<<vecout[i]<<std::endl;
    }
}