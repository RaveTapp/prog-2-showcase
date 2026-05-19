#ifndef NALOGA1101_INVALIDLOCATIONEXCEPTION_H
#define NALOGA1101_INVALIDLOCATIONEXCEPTION_H

#include <string>
#include <exception>

class InvalidLocationException : public std::exception {
private:
    std::string message;
    static unsigned int counter;
public:
    explicit InvalidLocationException(float latitude, float longitude) : message(
            "Location with latitude " + std::to_string(latitude) + " and longitude " + std::to_string(longitude) +
            " is invalid.") {
        counter++;
    }

    static unsigned int getCounter();

    const char *what() const noexcept override {
        return &message[0];
    }
};

#endif //NALOGA1101_INVALIDLOCATIONEXCEPTION_H
