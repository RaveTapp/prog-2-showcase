#include <iostream>
#include "../include/SensorHub.h"

int main() {
    SensorHub hub;

    try {
        std::shared_ptr<Sensor> ptrSensor1 = std::make_shared<TemperatureSensor>(1, true, TemperatureUnit::Kelvin);
        std::shared_ptr<Sensor> ptrSensor3 = std::make_shared<TemperatureSensorGPS>(3, false, TemperatureUnit::Celsius,
                                                                                    13.43021, 12.75430);
        hub.addSensor(ptrSensor1);
        hub.addSensor(ptrSensor3);
    } catch (DuplicatedSensorIdException &e) {
        std::cout << e.what() << std::endl;
    } catch (const InvalidLocationException &ee) {
        std::cout << ee.what() << std::endl;
    }

    try {
        std::shared_ptr<Sensor> ptrSensor2 = std::make_shared<TemperatureSensorGPS>(2, true, TemperatureUnit::Celsius,
                                                                                    13.49245, 12.46632);
        std::shared_ptr<Sensor> ptrSensor1 = std::make_shared<TemperatureSensor>(1, true, TemperatureUnit::Kelvin);
        hub.addSensor(ptrSensor2);
        hub.addSensor(ptrSensor1);
    } catch (DuplicatedSensorIdException &e) {
        std::cout << e.what() << std::endl;
    } catch (const InvalidLocationException &ee) {
        std::cout << ee.what() << std::endl;
    }

    try {
        std::shared_ptr<Sensor> ptrSensor4 = std::make_shared<TemperatureSensor>(4, true, TemperatureUnit::Fahrenheit);
        std::shared_ptr<Sensor> ptrSensor5 = std::make_shared<TemperatureSensorGPS>(5, true, TemperatureUnit::Kelvin,
                                                                                    120.98490, 12.73465);
        hub.addSensor(ptrSensor4);
        hub.addSensor(ptrSensor5);
    } catch (DuplicatedSensorIdException &e) {
        std::cout << e.what() << std::endl;
    } catch (const InvalidLocationException &ee) {
        std::cout << ee.what() << std::endl;
    }
    std::cout << "\n";
    hub.readValues();

    hub.writeSensorsToFile("sensorOut.txt");

    std::cout << "\n~~~~~~~~~~~~hub2~~~~~~~~~~~~~~\n\n";
    SensorHub hub2;
    try {
        hub2.readSensorsToFile("sensorOut2.txt");
    } catch (DuplicatedSensorIdException &e) {
        std::cout << e.what() << std::endl;
    } catch (const InvalidLocationException &ee) {
        std::cout << ee.what() << std::endl;
    }
    std::cout << "\n";
    hub2.readValues();

    std::cout << "InvalidLocationException counter: " << InvalidLocationException::getCounter() << std::endl;

    std::cout << "\n~~~~~~~~~~~~hub3~~~~~~~~~~~~~~\n\n";
    SensorHub hub3;
    try {
        hub3.readSensorsToFile("sensorOut3.txt");
    } catch (DuplicatedSensorIdException &e) {
        std::cout << e.what() << std::endl;
    } catch (const InvalidLocationException &ee) {
        std::cout << ee.what() << std::endl;
    }
    std::cout << "\n";
    hub3.readValues();

    std::cout << "InvalidLocationException counter: " << InvalidLocationException::getCounter() << std::endl;

    return 0;
}
