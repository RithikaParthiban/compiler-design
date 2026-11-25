#include <iostream>
#include <fstream>
#include <string>
#include "fileReader.h"

int readFile(std::string filename){

    std::ifstream file(filename);

    if(!file.is_open()){
        std::cerr << "Failed to open the file : " << filename << std::endl;
        return 1;
    }

    std::string line;
    while(std::getline(file , line)){
        std::cout << line << std::endl;
    }

    file.close();
    return 0;
}