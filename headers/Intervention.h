#ifndef INTERVENTION_H
#define INTERVENTION_H

#include <iostream>
#include <string>

class Intervention {
public:
    Intervention() = default;
    Intervention(std::string date, std::string technitian, double durationHours, bool isCurative);

    std::string getDate() const;
    std::string getTechnitian() const;
    double getDurationHours() const;
    bool getIsCurative() const;

    friend bool operator<(const Intervention& left, const Intervention& right);

private:
    std::string date;
    std::string technitian;
    double durationHours;
    bool isCurative;
};

#endif
