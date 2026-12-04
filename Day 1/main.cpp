#include <iostream>
#include <string> 
# include <fstream>

int main (){

    std::ifstream file ("input.txt"); 

    if (!file){ 
        std::cerr<<"Could not open file";
    }

    std::string line; 
     while (std::getline(file, line)) {
        std::cout<< line << std::endl;
    }
    return 0; 
}