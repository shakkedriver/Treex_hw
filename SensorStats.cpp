//
// Created by shakked on 16/08/2026.
//

#include "SensorStats.h"


void SensorStats::updateStats(int time, float value,int gap_threshold) {
    sum += value;
    count++;
    if (time - this->lastRecordTime > gap_threshold) {
        gap_count++;
    }
    this->lastRecordTime = time;
    if (min>value) min = value;
    if (max<value) max = value;


}
float SensorStats::getAverage() {
    return sum/float(count);
}
SensorStats::SensorStats(int time, float value){
    min = value;
    max = value;
    lastRecordTime = time;
    gap_count = 0;
    count =1;
    sum = value;


}
