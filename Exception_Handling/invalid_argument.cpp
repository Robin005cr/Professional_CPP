/*
* project   : https://github.com/Robin005cr/Professional_CPP
* file name : invalid_argument.cpp
* author    : Robin CR
* mail id   : robinchovallurraju@gmail.com
* LinkedIn  : https://www.linkedin.com/in/robin-cr/
* portfolio : https://robin005cr.github.io/
*
* Note : If any mistakes, errors, or inconsistencies are found in the code, please feel free to mail me.
* Suggestions for improvements or better methods are always welcome and appreciated.
* I value constructive feedback and aim to continuously improve the quality of the work.
*
*/
#include <iostream>
#include <stdexcept>
#include <string>

class Sensor {
public:
    Sensor(int id, double sample_rate_hz)
        : id_(id), rate_(sample_rate_hz) {
        if (id < 0)
            throw std::invalid_argument("sensor id must be >= 0");
        if (sample_rate_hz <= 0.0)
            throw std::invalid_argument("sample rate must be positive");
    }

private:
    int id_;
    double rate_;
};

int main() {
    // Valid construction
    try {
        Sensor s(1, 100.0);
        std::cout << "Sensor 1 created successfully\n";
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << '\n';
    }

    // Invalid id
    try {
        Sensor s(-5, 100.0);
        std::cout << "Sensor -5 created successfully\n";
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << '\n';
    }

    // Invalid sample rate
    try {
        Sensor s(2, 0.0);
        std::cout << "Sensor 2 created successfully\n";
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << '\n';
    }

    return 0;
}