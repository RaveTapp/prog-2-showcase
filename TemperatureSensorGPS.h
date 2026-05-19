#ifndef NALOGA1101_TEMPERATURESENSORGPS_H
#define NALOGA1101_TEMPERATURESENSORGPS_H

#include "TemperatureSensor.h"
#include "InvalidLocationException.h"

class TemperatureSensorGPS final : public TemperatureSensor {
private:
    float latitude;
    float longitude;
public:
    TemperatureSensorGPS(int id, bool active, TemperatureUnit unit, float latitude, float longitude)
            : TemperatureSensor(id, active, unit), latitude(latitude), longitude(longitude) {
        if (latitude < -90 || latitude > 90 || longitude < -180 || longitude > 180) {
            throw InvalidLocationException(latitude, longitude);
        }
    }

    float getLatitude() const;

    float getLongitude() const;

    std::string toString() const override;

    std::string forFile() const override;
};


#endif //NALOGA1101_TEMPERATURESENSORGPS_H
