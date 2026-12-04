#include <iostream>
#include <string> 
#include <fstream>
#include <unordered_map> 

int main (){

    std::ifstream file ("input.txt"); 

    if (!file){ 
        std::cerr<<"Could not open file";
    }

    std::unordered_map <std::string, int> inputMap; 

    std::string line; 

     while (std::getline(file, line)) {
    //  Check if the inputmap contains the line
        if (inputMap.contains(line)){ 
            inputMap[line] += 1; 
        }
       else { 
            inputMap[line] = 1; 
       }
    }

    // Now we are going to order the unorderd list



    for (const auto& [key, value] : inputMap) {
    std::cout << key << ": " << value << '\n';
    }
    


    return 0; 
}