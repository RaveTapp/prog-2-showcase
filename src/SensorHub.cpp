#include "../include/SensorHub.h"
#include <fstream>
#include <iostream>
#include <sstream>

void SensorHub::addSensor(const std::shared_ptr<Sensor> &ptrSensor) {
    for (const auto &s: sensors) {
        if (s->getId() == ptrSensor->getId()) {
            throw DuplicatedSensorIdException(ptrSensor->getId());
        }
    }
    sensors.push_back(ptrSensor);
}

void SensorHub::readValues() const {
    for (const auto &s: sensors) {
        if (s->isActive()) {
            std::cout << s->toString() << " and has read a value " << s->readValue() << std::endl;
        }
    }
}

void SensorHub::writeSensorsToFile(const std::string &filename) const {
    std::ofstream f;
    f.open(filename);
    for (auto &s: sensors) {
        f << s->forFile() << std::endl;
    }
    f.close();
}

void SensorHub::readSensorsToFile(const std::string &filename) {
    std::ifstream f;
    f.open(filename);

    std::string line;
    std::string element;
    std::vector<std::string> strVector;
    while (getline(f, line)) {
        std::stringstream ss(line);
        while (getline(ss, element, ';')) {
            strVector.push_back(element);
        }
        if (strVector.size() == 3) {
            try {
                std::shared_ptr<Sensor> ptrSensorTemp = std::make_shared<TemperatureSensor>(stoi(strVector[0]),
                                                                                            stoi(strVector[1]),
                                                                                            static_cast<TemperatureUnit>(stoi(
                                                                                                    strVector[2])));
                addSensor(ptrSensorTemp);
            } catch (const DuplicatedSensorIdException &e) {
                std::cout << e.what() << std::endl;
            } catch (const std::invalid_argument &ia) {
                std::cout << "Invalid argument: " << ia.what() << std::endl;
            }

        } else if (strVector.size() == 5) {
            try {
                std::shared_ptr<Sensor> ptrSensorGPS = std::make_shared<TemperatureSensorGPS>(stoi(strVector[0]),
                                                                                              stoi(strVector[1]),
                                                                                              static_cast<TemperatureUnit>(stoi(
                                                                                                      strVector[2])),
                                                                                              stof(strVector[3]),
                                                                                              stof(strVector[4]));
                addSensor(ptrSensorGPS);
            } catch (const DuplicatedSensorIdException &e) {
                std::cout << e.what() << std::endl;
            } catch (const InvalidLocationException &ee) {
                std::cout << ee.what() << std::endl;
            } catch (const std::invalid_argument &ia) {
                std::cout << "Invalid argument: " << ia.what() << std::endl;
            }
        }
        strVector.clear();
    }
    f.close();
}