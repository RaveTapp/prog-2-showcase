#ifndef NALOGA1101_TEMPERATURESENSOR_H
#define NALOGA1101_TEMPERATURESENSOR_H

#include "Sensor.h"

enum class TemperatureUnit {
    Celsius, Fahrenheit, Kelvin
};

class TemperatureSensor : public Sensor {
protected:
    TemperatureUnit unit;
public:
    TemperatureSensor() = delete;

    TemperatureSensor(int id, bool active, TemperatureUnit unit) : Sensor(id, active), unit(unit) {}

    TemperatureUnit getUnit() const;

    static std::string unitToString(TemperatureUnit unit);

    std::string toString() const override;

    std::string forFile() const override;

    float readValue() const final;
};


#endif //NALOGA1101_TEMPERATURESENSOR_H
