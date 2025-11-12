#pragma once
class Motorcycle
{
#ifndef MOTORCYCLE_H
#define MOTORCYCLE_H

#include <string>

    class Motorcycle {
    private:
        std::string brand;
        std::string model;
        int year;

    public:
        void setBrand(std::string b);
        void setModel(std::string m);
        void setYear(int y);

        std::string getBrand();
        std::string getModel();
        int getYear();

        void displayInfo();
    };

#endif

};

