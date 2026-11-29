#include <iostream>
#include <string>
#include <cmath>
#include<fstream>
#include<cstdlib>
#include<vector>

int twod_to_oned(int row , int col , int rowlen){
    return row*rowlen+col;
}

int mfind(int n , const std::vector<int>& v){
    int out;
    out = -1;
    for(int i = 0;i<v.size();i++){
        if(v[i]== n){
            out = i;
            return out;
        }
    }
    return out;
}

bool check_sequence(const std::vector<int>& v){
    int limit;
    bool out;
    out = true;
    limit = v.size();
    int found;
    for(int i = 0;i<v.size();i++){
        found = mfind(i+1,v);
        if(found == -1){
            out = false;
            return out;
        }
    }
    return out;
}

void get_row(int r, const std::vector<int>& in,std::vector<int>& out){
    int rowlength;
    rowlength = sqrt(in.size());
    for(int i = 0;i<rowlength;i++){
        out.push_back(in[twod_to_oned(r,i,rowlength)]);
    }
}
void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    int rowlength;
    rowlength = sqrt(in.size());
    for(int i = 0;i<rowlength;i++){
        out.push_back(in[twod_to_oned(i,c,rowlength)]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int> & out){   
    int rowlength;
    int subsq_length;
    int start;
    bool boxfound;
    boxfound = false;
    int boxcounter; // box counter helps determine which box is selected with subs and allows for a generalised case of nXn sudoku
    boxcounter = 0;
    int columnoffset;
    int rowoffset;
    rowlength = sqrt(in.size()); // rowlength is the length of one enteire row e.g 4 if there are 16 elements
    subsq_length = sqrt(rowlength);// subsq_length is the length of the individual subsquare e.g 2 if a row is 4
    start = (subs%subsq_length)*subsq_length; // start is the index of the 1st term in the subsquare
    std::vector<int> row;
    while(boxfound == false){
        if(subs<((boxcounter+1)*subsq_length)){
            boxfound = true;
        }
        else{
           boxcounter = boxcounter + 1;
        }
        
    }
    rowoffset = boxcounter*subsq_length;
    for(int i= 0 ;i<subsq_length;i++){
        for(int j = 0;j<subsq_length;j++){
            out.push_back(in[twod_to_oned(i+rowoffset,j+start,rowlength)]);
        }
    }

}
bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size());
    std::vector<int> seq;
    for(int i = 0 ;i < side;i++){
        seq.clear();
        get_row(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }
    for(int i = 0;i<side;i++){
        seq.clear();
        get_col(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }
    for(int i = 0;i<side;i++){
        seq.clear();
        get_subsq(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }
    return true;

}
int main(int argc,char* argv[]){
    if(argc!=2){
        std::cout<<"only one argument needed / allowed"<<std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;
    std::ifstream infile;
    infile.open(argv[1]);
    
    if(!infile.is_open()){
        std::cout<<" error in opening the file! "<<std::endl;
        return EXIT_FAILURE;
    }
    int temp;
    while(infile>>temp){
        s.push_back(temp);
    }
    int side = std::sqrt(s.size());

    for(int i = 0;i<side;i++){
        for(int j = 0;j<side; j++){
            std::cout<<s[twod_to_oned(i,j,side)]<<" ";
        }
        std::cout<<std::endl;
    }

    bool valid = valid_sudoku(s);

    if(valid){
        std::cout<<"Valid"<<std::endl;
    }
    else{
        std::cout<<"Not Valid!"<<std::endl;
    }

    //everything in comments is what I used to test along the way
    //std::cout<<twod_to_oned(3,0,4)<<std::endl;
    //std::vector<int> test;
    //std::vector<int> testoutrow;
    //std::vector<int> testoutcolumn;
    //std::vector<int> testsquare;
    //test.push_back(1);
    //test.push_back(2);
    //test.push_back(3);
    //test.push_back(4);

    //test.push_back(3);
    //test.push_back(4);
    //test.push_back(1);
    //test.push_back(2);

    //test.push_back(2);
    //test.push_back(3);
    //test.push_back(4);
    //test.push_back(1);

    //test.push_back(4);
    //test.push_back(1);
    //test.push_back(2);
    //test.push_back(3);
    //std::cout<<mfind(2,test)<<std::endl;
    //std::cout<<check_sequence(test)<<std::endl;
    //get_row(1,test,testoutrow);
    //get_col(0,test,testoutcolumn);
    //get_subsq(2,test,testsquare);
    //for(int i = 0;i<testsquare.size();i++){
    //    std::cout<<testsquare[i]<<std::endl;
    //}
    //std::cout<<valid_sudoku(test)<<std::endl;


}