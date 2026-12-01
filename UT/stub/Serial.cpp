#include <Serial.h>
#include <iostream>

void SerialClass::begin([[maybe_unused]] uint32_t baud) {

}

void SerialClass::println(const char* text) {
    std::cout << text << std::endl;
}

SerialClass Serial;