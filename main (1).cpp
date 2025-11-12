#include <iostream>
#include "Motorcycle.h"

int main() {
    Motorcycle bike;

    bike.setBrand("suzuki");
    bike.setModel("GSX-R750");
    bike.setYear(20245);

    bike.displayInfo();

    return 0;
}
