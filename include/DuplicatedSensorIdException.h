#ifndef NALOGA1101_DUPLICATEDSENSORIDEXCEPTION_H
#define NALOGA1101_DUPLICATEDSENSORIDEXCEPTION_H

#include <string>
#include <exception>

class DuplicatedSensorIdException : public std::exception {
private:
    std::string message;
public:
    explicit DuplicatedSensorIdException(int id) : message(
            "Sensor with id " + std::to_string(id) + " is a duplicate.") {}

    const char *what() const noexcept override{
        return &message[0];
    }
};

#endif //NALOGA1101_DUPLICATEDSENSORIDEXCEPTION_H
