#ifndef CONVEYOR_H
#define CONVEYOR_H
#include "Equipment.h"

class Conveyor : public Equipment {
public:
    Pump(int beltLengthM);

    int getBeltLengthM();
    void setBeltLengthM(int beltLengthM);

    virtual std::string getType() override;
    virtual void printInfo() override;

private:
    int beltLengthM;
};


#endif
