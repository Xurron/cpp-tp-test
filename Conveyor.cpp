#include "headers/Conveyor.h"

Conveyor::Conveyor(int _beltLengthM): beltLengthM(_beltLengthM) {}

int Pump::getBeltLengthM() {
    return beltLengthM;
}

void Pump::setBeltLengthM(int _beltLengthM) {
    beltLengthM = _impellerCount;
}

std::string Equipment::getType() {
    std::string type = "Conveyor";
    return type;
}

void Equipment::printInfo() {
    std::cout << getType() << ":" << std::endl;
    std::cout << "EquipmentId: " << equipmentId << std::endl;
    std::cout << "Model : " << model << std::endl;
    std::cout << "Site : " << site << std::endl;
    std::cout << "Next maintenance : " << nextMaintenanceDate << std::endl;
    std::cout << "Commissioned in : " << commissioningYear << std::endl;
    std::cout << "Operating Hours : " << operatingHours << " h" << std::endl;
    std::cout << "Failure Rate : " << failureRatePerYear << " per year" << std::endl;
    std::cout << inspect() << std::endl;
    std::cout << "Conveyor :" << getBeltLengthM << std::endl;
}
