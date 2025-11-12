#include "Motorcycle.h"
#include <iostream>

void Motorcycle::setBrand(std::string b) {
    brand = b;
}

void Motorcycle::setModel(std::string m) {
    model = m;
}

void Motorcycle::setYear(int y) {
    year = y;
}

std::string Motorcycle::getBrand() {
    return brand;
}

std::string Motorcycle::getModel() {
    return model;
}

int Motorcycle::getYear() {
    return year;
}

void Motorcycle::displayInfo() {
    std::cout << "Brand: " << brand << std::endl;
    std::cout << "Model: " << model << std::endl;
    std::cout << "Year: " << year << std::endl;
}
