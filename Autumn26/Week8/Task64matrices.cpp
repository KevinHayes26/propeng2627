#include <iostream>
#include <vector>
#include <string>
#include <fstream>

#include <sstream>
#include <iomanip>

std::vector<double> line_to_vector(std::string s){
    std::stringstream ss;
    std::string temp;
    std::vector<double> out;

    ss<<s ;
    while(ss>>temp){
        out.push_back(std::stod(temp));
    }   
    return out;

}

std::vector<std::vector<double>> Read_Matrix_from_file(std::string input_file){
    std::ifstream infile;
    infile.open(input_file);
    if(!infile.is_open()){
        std::cout<<"Error in opening fild "<<input_file<<std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::string line;
    std::vector<std::vector<double>> out;

    while (std::getline(infile,line)){
        out.push_back(line_to_vector(line));
    }
    return out;

}
std::vector<std::vector<double>> matrix_sum
(
    const std::vector<std::vector<double>> & m1,
    const std::vector<std::vector<double>> & m2
)
{
    std::vector<std::vector<double>> out;

    for(int i = 0;i<m1.size(); i++){
        std::vector<double> row;
        for(int j = 0 ;j <m1[0].size(); j++){
            //bi dimentional indexing!!!!
            row.push_back(m1[i][j]+ m2[i][j]);
        }
        out.push_back(row);
    }
    return out;
}

std::string matrix_to_string(std::vector<std::vector<double>> m ){
    std::stringstream out;
    //for percision when printing
    out<<std::fixed<<std::setprecision(2);

    for (int i = 0 ;i<m.size(); i++){
        for(int j = 0 ;j<m[0].size();j++){
            out<<(m[i][j])<<"\t";
        }
        out<<"\n";

    }
    //out is stringstream hence need to make it a string
    return out.str();

}
std::vector<double> get_column
(
    const std::vector<std::vector<double>>& m1,
    const int Which_column
)
{
    std::vector<double> out;
    for(int i = 0 ;i < m1.size();i++){
        out.push_back(m1[Which_column][i]);
    }
    return out;
}
std::vector<double> get_row
(
    const std::vector<std::vector<double>>& m1,
    const int Which_row
)
{
    std::vector<double> out;
    for(int i = 0 ;i < m1.size();i++){
        out.push_back(m1[i][Which_row]);
    }
    return out;
}

double scalar_products
(
    const std::vector<double>& m1,
    const std::vector<double>& m2
){
    double out;
    double total;
    double temp;
    temp = 0;
    for(int i= 0 ;i < m1.size(); i++){
        temp = m1[i] * m2[i];
        total = temp + total;
    }
    out = total;
    return out;
}

std::vector<std::vector<double>> matrix_multiplication
(
    const std::vector<std::vector<double>> & m1,
    const std::vector<std::vector<double>> & m2
)
{
    std::vector<std::vector<double>> out;
    std::vector<double> row;

    for(int i = 0;i<m1.size();i++){
        for(int j = 0;j<m1[i].size();j++){
            row.push_back(scalar_products(get_row(m1,i),get_column(m1,j)));
        }
        out.push_back(row);
    }
    return out;
}

int main(int argc , char* argv[]){
    if(argc != 3 ){
        std::cout<<"two arguments needed" << std::endl;
        return EXIT_FAILURE;
    }
    std::vector<std::vector<double>> m1 = Read_Matrix_from_file(argv[1]);
    std::vector<std::vector<double>> m2 = Read_Matrix_from_file(argv[2]);

    std::vector<std::vector<double>> m3 = matrix_multiplication(m1 , m2);

    std::cout << matrix_to_string(m1) << std::endl;
    std::cout << " * " << std::endl << std:: endl;
    std::cout << matrix_to_string(m2) << std::endl;
    std::cout << " = " << std::endl << std::endl;
    std::cout<< matrix_to_string(m3) << std::endl;
}