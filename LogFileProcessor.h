//
// Created by shakked on 14/08/2026.
//

#ifndef UNTITLED2_PARSER_H
#define UNTITLED2_PARSER_H
#include <string>
#include <unordered_map>
#include "SensorStats.h"

class LogFileProcessor {
    public: LogFileProcessor(std::string path, int threshold);
    std::string parse(std::string path);

    std::string path;// path to the file to process
    int threshold;// gaps of more then this variable are counted
    void print();// prints the stats for each sensor in the file

    private:

    std::unordered_map<std::string,SensorStats> table;// maps sensor name to a sensor stats object
    int rows_skipped;// how many row where skipped during the file processing
    std::string valid_regexstr = "([0-9])+ ([A-z]|[0-9])+ (-)?([0-9])+(.)?([0-9])+";// regular expiration for a valid line
};


#endif //UNTITLED2_PARSER_H
