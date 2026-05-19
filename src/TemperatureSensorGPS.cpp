#include "../include/TemperatureSensorGPS.h"

float TemperatureSensorGPS::getLatitude() const {
    return latitude;
}

float TemperatureSensorGPS::getLongitude() const {
    return longitude;
}

std::string TemperatureSensorGPS::toString() const {
    return TemperatureSensor::toString() + ", located at latitude " + std::to_string(latitude) + ", longitude " +
           std::to_string(longitude);
}

std::string TemperatureSensorGPS::forFile() const {
    return TemperatureSensor::forFile() + ";" + std::to_string(latitude) + ";" +
           std::to_string(longitude);
}
