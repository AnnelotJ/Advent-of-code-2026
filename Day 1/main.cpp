#include <iostream>
#include <string> 
#include <fstream>
#include <unordered_map> 
#include <vector>

int main (){

    std::ifstream file ("input.txt"); 

    if (!file){ 
        std::cerr<<"Could not open file";
    }

    std::unordered_map <std::string, int> inputMap; 

    std::string line; 

     while (std::getline(file, line)) {
        if (inputMap.contains(line)){ 
            inputMap[line] += 1; 
        }
       else { 
            inputMap[line] = 1; 
       }
    }

    int a,b,c = 0;
    std::string d,e,f = ".";

    
    for (const auto& [key, value] : inputMap) {
    std::cout << key << ": " << value << '\n';

    if (value > a){ 
      a = value;
      d = key;
      

    }
    else if (value >b){
        b = value;
        e = key;
    
    }
    else if (value >c){ 
        c = value; 
        f = key;
        
        continue;
    }
 
    }
    int i,j,k =0; 
    i =std::stoi (d); 
    j = std::stoi (e);
    k = std::stoi (f);

    int ans =0; 
    std::cout<< i<< "\n"<<j <<"\n"<<k <<"\n";
    ans = i*j*k;
    std::cout<< ans; 

    // std::vector<std::string, int> highestNumbers; 


    //     if (highestNumbers.size() >= 3) {
    //         std::cout<<"helllooooo";
    //     }
    //     else{ 
    //         highestNumbers.push_back({key,value});
    //     }
    // }
    


    return 0; 
}