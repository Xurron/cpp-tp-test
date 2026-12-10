#ifndef EQUIPMENT_H
#define EQUIPMENT_H

#include <iostream>
#include <string>
#include <vector>

#include "Intervention.h"

class Equipment {
public:
    Equipment() = default;
    Equipment(std::string equipmentId, std::string model, std::string site, std::string nextMaintenanceDate, int commissioningYear, double operatingHours, double failureRatePerYear, bool isUnderWarranty);
    Equipment(const Equipment& other);

    std::string getEquipmentId() const;
    void setEquipmentId(std::string equipmentId);

    std::string getModel() const;
    void setModel(std::string model);

    std::string getSite() const;
    void setSite(std::string site);

    std::string getNextMaintenanceDate() const;
    void setNextMaintenanceDate(std::string nextMaintenanceDate);

    int getCommissioningYear() const;
    void setCommissioningYear(int commissioningYear);

    double getOperatingHours() const;
    void setOperatingHours(double operatingHours);

    double getFailureRatePerYear() const;
    void setFailureRatePerYear(double failureRatePerYear);

    bool getIsUnderWarranty() const;
    void setIsUnderWarranty(bool isUnderWarranty);

    void inspect();

    friend bool operator < (std::string equipmentId1, std::string equipmentId2);

    virtual std::string getType();

    virtual void printInfo();

    // addIntervention
    // operator []
    // totalDowntime
    // lastIntervention, se servir de l'opérateur <
    // indice qui existe pas ou historique vide lève exeption

    void addIntervention(Intervention intervention);
    friend std::ostream& operator<<(std::ostream& os, Equipment equipment);
    int totalDowntime() const;
    Intervention lastIntervention() const;

    Intervention& operator[](int index);
    const Intervention& operator[](int index) const;

private:
    std::string equipmentId;
    std::string model;
    std::string site;
    std::string nextMaintenanceDate;
    int commissioningYear;
    double operatingHours;
    double failureRatePerYear;
    bool isUnderWarranty;
    std::vector<Intervention> history;
};

#endif
