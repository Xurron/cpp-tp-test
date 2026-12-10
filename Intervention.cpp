#include "headers/Intervention.h"
#include "headers/Equipment.h"

#include <algorithm>
#include <chrono>
#include <stdexcept>

Intervention::Intervention(std::string _date, std::string _technitian, double _durationHours, bool _isCurative): date(_date), technitian(_technitian), durationHours(_durationHours), isCurative(_isCurative) {}

std::string Intervention::getDate() const {
    return date;
}

std::string Intervention::getTechnitian() const {
    return technitian;
}

double Intervention::getDurationHours() const {
    return durationHours;
}

bool Intervention::getIsCurative() const {
    return isCurative;
}

bool operator<(const Intervention& _left, const Intervention& _right) {
    return _left.date < _right.date;
}

void Equipment::addIntervention(Intervention _intervention) {
    history.push_back(_intervention);
}

Intervention& Equipment::operator[](int _index) {
    if (history.empty()) {
        throw std::out_of_range("Historique d'interventions vide");
    }
    if (_index < 0) {
        throw std::out_of_range("Indice d'intervention invalide");
    }

    return history[_index];
}

int Equipment::totalDowntime() const {
    double total = 0.0;

    for (const Intervention& intervention : history) {
        total += intervention.getDurationHours();
    }

    return static_cast<int>(total);
}

Intervention Equipment::lastIntervention() const {
    if (history.empty()) {
        throw std::out_of_range("Historique d'interventions vide");
    }

    return *std::max_element(history.begin(), history.end());
}
