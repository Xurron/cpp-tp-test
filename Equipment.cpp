#include "headers/Equipment.h"

Equipment::Equipment(std::string _equipmentId, std::string _model, std::string _site, std::string _nextMaintenanceDate, int _commissioningYear, double _operatingHours, double _failureRatePerYear, bool _isUnderWarranty): equipmentId(_equipmentId), model(_model), site(_site), nextMaintenanceDate(_nextMaintenanceDate), commissioningYear(_commissioningYear), operatingHours(_operatingHours), failureRatePerYear(_failureRatePerYear), isUnderWarranty(_isUnderWarranty) {}

std::string Equipment::getEquipmentId() const {
    return equipmentId;
}

std::string Equipment::getModel() const {
    return model;
}

std::string Equipment::getSite() const {
    return site;
}

std::string Equipment::getNextMaintenanceDate() const {
    return nextMaintenanceDate;
}

int Equipment::getCommissioningYear() const {
    return commissioningYear;
}

double Equipment::getOperatingHours() const {
    return operatingHours;
}

double Equipment::getFailureRatePerYear() const {
    return failureRatePerYear;
}

bool Equipment::getIsUnderWarranty() const {
    return isUnderWarranty;
}

void Equipment::setEquipmentId(std::string _equipmentId) {
    equipmentId = _equipmentId;
}

void Equipment::setModel(std::string _model) {
    model = _model;
}

void Equipment::setSite(std::string _site) {
    site = _site;
}

void Equipment::setNextMaintenanceDate(std::string _nextMaintenanceDate) {
    nextMaintenanceDate = _nextMaintenanceDate;
}

void Equipment::setCommissioningYear(int _commissioningYear) {
    commissioningYear = _commissioningYear;
}

void Equipment::setOperatingHours(double _operatingHours) {
    operatingHours = _operatingHours;
}

void Equipment::setFailureRatePerYear(double _failureRatePerYear) {
    failureRatePerYear = _failureRatePerYear;
}

void Equipment::setIsUnderWarranty(bool _isUnderWarranty) {
    isUnderWarranty = _isUnderWarranty;
}

void Equipment::inspect() {
    if (isUnderWarranty) {
        std::cout << "Equipment" << equipmentId << "is under warranty" << std::endl;
        std::cout << "Inspecting" << equipmentId << "after" << operatingHours << "h" << std::endl;
    }
}

//bool operator < (std::string _equipmentId1, std::string _equipmentId2) {
//    if (_equipmentId1.getNextMaintenanceDate() < _equipmentId2.getNextMaintenanceDate()) {
//        return true;
//    } else {
//        return false;
//    }
//}

std::string Equipment::getType() {
    std::string type = "Equipment";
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
}
