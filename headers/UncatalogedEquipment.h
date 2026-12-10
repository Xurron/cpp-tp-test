#ifndef UNCATALOGEDEQUIPMENT_H
#define UNCATALOGEDEQUIPMENT_H
#include "Equipment.h"

class UncatalogedEquipment : public Equipment {
public:
    UncatalogedEquipment();

    virtual std::string getType() override;
};


#endif