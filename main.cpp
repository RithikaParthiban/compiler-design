#include <iostream>
#include <string>
#include "fileReader/fileReader.h"

int main(int argc , char* argv[]){

    if(argc < 2){
        std::cerr << "Missing required inout file " << std::endl;
        return 1;
    }

    std::string filename = argv[1];
    
    return readFile(filename);
}