//
// Created by shakked on 16/08/2026.
//

#ifndef UNTITLED2_SENSORSTATS_H
#define UNTITLED2_SENSORSTATS_H


class SensorStats {
    public:
    SensorStats(int time, float value);

    float min;//min value for the seen for the sensor
    float max;//max value for the seen for the sensor
    int count;//the number of sensor readings
    void updateStats(int time, float value, int gap_threshold);//update the stats
    int gap_count = 0;// number of gaps
    float getAverage();// compute the average value for the sensor

private:
    float sum;//the sum of all sensor readings used in average calculation
    int lastRecordTime;// the time of the last sensor reading used for counting gaps

};


#endif //UNTITLED2_SENSORSTATS_H
