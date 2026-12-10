#include "headers/Equipment.h"
#include "headers/Intervention.h"

#include <iostream>
#include <stdexcept>
#include <string>

int main() {
    std::cout << "Creation de plusieurs equipements" << std::endl;

    Equipment eq1("eqp-0031", "KSB-220", "Atelier Nord", "2027-03-14", 2019, 19200, 4, false);
    Equipment eq2("eqp-0042", "GRW-90", "Atelier Sud", "2026-12-01", 2021, 5400, 2.5, true);
    Equipment eq3("eqp-0057", "FLT-15", "Ligne 3", "2028-06-30", 2015, 41000, 6, false);

    eq1.printInfo();
    eq2.printInfo();
    eq3.printInfo();

    std::cout << "Ajout d'interventions" << std::endl;

    eq1.addIntervention(Intervention("2026-09-12", "Alice", 3.5, true));
    eq1.addIntervention(Intervention("2026-06-01", "Bob", 1.5, false));
    eq1.addIntervention(Intervention("2026-11-20", "Carl", 2.0, true));

    eq2.addIntervention(Intervention("2026-01-05", "Dora", 2.0, false));

    std::cout << "Setters" << std::endl;

    eq3.setEquipmentId("eqp-9999");
    eq3.setModel("NEW-77");
    eq3.setSite("Atelier Est");
    eq3.setNextMaintenanceDate("2029-01-15");
    eq3.setCommissioningYear(2024);
    eq3.setOperatingHours(1234);
    eq3.setFailureRatePerYear(0.5);
    eq3.setIsUnderWarranty(true);

    std::cout << "eq1 (hors garantie) :" << std::endl;
    eq1.inspect();
    std::cout << "eq2 (sous garantie) :" << std::endl;
    eq2.inspect();

    std::cout << "operator" << std::endl;

    std::cout << "eq1[0] : " << eq1[0].getDate()
              << " | " << eq1[0].getTechnitian()
              << " | " << eq1[0].getDurationHours() << " h"
              << " | " << (eq1[0].getIsCurative() ? "curative" : "preventive") << std::endl;
    std::cout << "eq1[2] : " << eq1[2].getDate()
              << " | " << eq1[2].getTechnitian() << std::endl;

    std::cout << "downtime" << std::endl;

    std::cout << "eq1 total downtime : " << eq1.totalDowntime() << " h (3.5 + 1.5 + 2.0)" << std::endl;
    std::cout << "eq2 total downtime : " << eq2.totalDowntime() << " h" << std::endl;
    std::cout << "eq3 total downtime : " << eq3.totalDowntime() << " h (aucune intervention)" << std::endl;

    std::cout << "lastIntervention" << std::endl;

    std::cout << "eq1 derniere intervention : " << eq1.lastIntervention().getDate()
              << " (" << eq1.lastIntervention().getTechnitian() << ")" << std::endl;
    std::cout << "eq2 derniere intervention : " << eq2.lastIntervention().getDate() << std::endl;

    return 0;
}
