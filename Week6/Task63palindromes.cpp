#include <vector>
#include<iostream>
#include<string>
#include<utility>

std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;

}

bool is_palindrome(std::string inputstring){
    std::vector<char> TheWordButVerticalLol;
    std::string Wording;
    char Char1 , Char2;
    bool palindrome;
    palindrome = true;
    for(int i = 0;i<inputstring.size();i++){
        if(inputstring[i] != ' '){
            TheWordButVerticalLol.push_back(inputstring[i]);
        }
        
    }
    for(int i= 0;i<TheWordButVerticalLol.size();i++){
        Char1 = TheWordButVerticalLol[i];
        Char2 = TheWordButVerticalLol[TheWordButVerticalLol.size()-(i+1)];
        if(Char1 != Char2){
           // std::cout<<Char1 << " and " <<Char2<<std::endl;
            palindrome = false;
        }
    }
    return palindrome;

}
int main(){
    std::vector<std::pair<std::string,bool>>test_cases={
        {"a man a plan a canal panama", true}, 
        {"a man plan a canal panama", false},
        {"a toyota", true},
        {"never odd or even", true},
        {"never even or odd", false}
    };
    for(int i = 0;i<test_cases.size();i++){
        bool test;
        test = is_palindrome(test_cases[i].first);
        if(test == test_cases[i].second){
            std::cout<<" Good job passed!"<<std::endl;
        }
        else{
            std::cout<<"FAILED"<<std::endl;
            std::cout<< test_cases[i].first << std::endl;
            std::cout<<"Expected : "<<test_cases[i].second<<std::endl;
            std::cout<<"got : " << test << std::endl;
        }
    }
    
}
    