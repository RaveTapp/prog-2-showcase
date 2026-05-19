#include "../include/Sensor.h"

int Sensor::getId() const {
    return id;
}

bool Sensor::isActive() const {
    return active;
}

std::string Sensor::toString() const {
    if (active) {
        return "Active sensor " + std::to_string(id);
    } else {
        return "Non-active sensor " + std::to_string(id);
    }
}

std::string Sensor::forFile() const {
    if (active) {
        return std::to_string(id) + ";1";
    } else {
        return std::to_string(id) + ";0";
    }
}