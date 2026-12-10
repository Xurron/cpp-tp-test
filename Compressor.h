#ifndef COMPRESSOR_H
#define COMPRESSOR_H
#include "Equipment.h"

class Compressor : public Equipment {
public:
    Compressor(int stageCount);

    int getStageCount();
    void setStageCount(int stageCount);

    virtual std::string getType() override;
    virtual void printInfo() override;

private:
    int stageCount;
};

#endif
