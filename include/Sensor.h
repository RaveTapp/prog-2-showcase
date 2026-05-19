#ifndef NALOGA1101_SENSOR_H
#define NALOGA1101_SENSOR_H

#include <string>

class Sensor {
protected:
    int id;
    bool active;
public:
    Sensor(int id, bool active) : id(id), active(active) {}

    virtual ~Sensor() = default;

    int getId() const;

    bool isActive() const;

    virtual std::string toString() const;

    virtual std::string forFile() const;

    virtual float readValue() const = 0;
};


#endif //NALOGA1101_SENSOR_H
