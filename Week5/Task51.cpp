#include <iostream>
#include <vector>

int main(){
    std::vector<int> sequence;
    int tmp = 1;

    std::cout<<"enter any number my friend , 0 terminates the loop"<<std::endl;
    while(tmp != 0){
        std::cin>>tmp;
        sequence.push_back(tmp);
    }
    std::cout<<"You entered the following sequence! "<<std::endl;
    for(int i = 0; i < sequence.size(); i++){
        std::cout<<sequence[i]<<std::endl;
    }

    std::cout<<"we are going to use this sequence now to search, enter the number you want to serach for: "<<std::endl;
    int s = 0;
    std::cin>>s;
    int total = 0;
    for(int i = 0;i < sequence.size() ;i++){
         if(sequence[i]== s){
            std::cout<<"instance of number found at index " << i <<std::endl;
            total = total + 1;
         }
    }
    std::cout<< total <<" instances of the number " << s << " found"<<std::endl;
}