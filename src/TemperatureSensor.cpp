#include <random>
#include "../include/TemperatureSensor.h"
#include <sstream>

std::string TemperatureSensor::unitToString(TemperatureUnit unit) {
    switch(unit){
        case TemperatureUnit::Celsius:
            return "Celsius";
        case TemperatureUnit::Fahrenheit:
            return "Fahrenheit";
        case TemperatureUnit::Kelvin:
            return "Kelvin";
        default: return "Unknown";
    }
}

std::string TemperatureSensor::toString() const{
    std::stringstream ss;
    ss << Sensor::toString() + " measures in units ";
    ss << TemperatureSensor::unitToString(unit);
    return  ss.str();
}

std::string TemperatureSensor::forFile() const {
    return  Sensor::forFile() + ";" + std::to_string(static_cast<int>(unit));
}

float TemperatureSensor::readValue() const{
    std::random_device rd;
    std::mt19937 rng(rd());
    std::uniform_real_distribution<float> dist(0.0f, 100.0f);
    return dist(rng);
}

TemperatureUnit TemperatureSensor::getUnit() const {
    return unit;
}


