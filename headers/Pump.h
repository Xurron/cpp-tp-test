#ifndef PUMP_H
#define PUMP_H
#include "Equipment.h"

class Pump : public Equipment {
public:
    Pump(int impellerCount);

    int getImpeller() const;
    void setImpeller(int impeller);

    virtual std::string getType() override;
    virtual void printInfo() override;

private:
    int impellerCount;
};

#endif
