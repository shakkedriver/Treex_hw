#include "LogFileProcessor.h"

#include <fstream>
#include <iostream>
#include <bits/stdc++.h>

#include <regex>
#include "SensorStats.h"

LogFileProcessor::LogFileProcessor(std::string path, int threshold) : path(path), threshold(threshold), rows_skipped(0) {
    std::ifstream file(this->path);
    std::string line;
    std::regex valid_line_regex(valid_regexstr);
    if (file.is_open()) {
        // Read each line from the file and store it in the
        // 'line' variable.
        while (getline(file, line)) {
            std::stringstream ss(line);
            if (std::regex_match(line, valid_line_regex)) {
                //parsing the line in to time sensor id and value

                std::string word;

                getline(ss, word, ' ');
                int time = std::stoi(word);

                getline(ss, word, ' ');
                std::string sensor_name = word;

                getline(ss, word, ' ');
                float value = std::stof(word);
                //if we have yet to encounter the sensor id
                if (table.find(sensor_name) == table.end()) {
                    SensorStats new_sensor = SensorStats(time, value);
                    table.insert({sensor_name, new_sensor});
                } else {
                    table.at(sensor_name).updateStats(time, value, this->threshold);
                }
            } else {
                //the row is not valid
                this->rows_skipped++;
            }
        }

        file.close();
    }
    else {
        std::cerr << "Error when opening file: " <<path<< std::endl;
        exit(1);
    }
}


void LogFileProcessor::print() {
    std::cout << "skipped " << this->rows_skipped << " rows" << std::endl;
    for (auto it = table.begin(); it != table.end(); it++) {
        std::cout << std::endl;
        std::cout << "sensor: " << it->first << std::endl;
        std::cout << "count: " << it->second.count << std::endl;
        std::cout << "min value: " << it->second.min << std::endl;
        std::cout << "max value: " << it->second.max << std::endl;
        std::cout << "average: " << it->second.getAverage() << std::endl;
        std::cout << "gap count: " << it->second.gap_count << std::endl;
    }
}
