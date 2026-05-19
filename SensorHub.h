#ifndef NALOGA1101_SENSORHUB_H
#define NALOGA1101_SENSORHUB_H

#include "TemperatureSensorGPS.h"
#include "DuplicatedSensorIdException.h"
#include "InvalidLocationException.h"
#include <vector>
#include <memory>

class SensorHub {
private:
    std::vector<std::shared_ptr<Sensor>> sensors;
public:
    SensorHub() = default;

    void addSensor(const std::shared_ptr<Sensor> &ptrSensor);

    void readValues() const;

    void writeSensorsToFile(const std::string &filename) const;

    void readSensorsToFile(const std::string &filename);
};

#endif //NALOGA1101_SENSORHUB_H
