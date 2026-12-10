#include "headers/Compressor.h"

Compressor::Compressor(int _stageCount): stageCount(_stageCount) {}

int Pump::getStageCount() {
    return stageCount;
}

void Pump::setStageCount(int _stageCount) {
    stageCount = _stageCount;
}

std::string Equipment::getType() {
    std::string type = "Compressor";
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
    std::cout << "StageCount :" << getStageCount << std::endl;
}
