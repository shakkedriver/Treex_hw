#include <fstream>
#include <iostream>
#include <string>
#include "LogFileProcessor.h"
#include <filesystem>


int main(int argc, char* argv[])
{
    int gap_millsec = 500; // holds the gap size in milisecons

    if (argc==1) {// no arguments
        std::cerr<<"ERROR: no path to file was given"<<std::endl;
        exit(1);


    }
    if (argc==3) {// two arguments whare given
        gap_millsec = atoi(argv[2]);
    }
    if (argc>3) {// more then two arguments whare given
        std::cerr<<"USAGE: **** <file_path> <gap>(milli sec)"<<std::endl;
        exit(1);


    }

    std::string file_path = std::string(argv[1]);
    // std::cout<<"\n"<<"reading: " << file_path << std::endl;
    LogFileProcessor FileProcessor = LogFileProcessor(file_path,gap_millsec);
    FileProcessor.print();


    return 0;
}