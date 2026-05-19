#include "../include/InvalidLocationException.h"

unsigned int InvalidLocationException::counter = 0;

unsigned int InvalidLocationException::getCounter() {
    return counter;
}
