#ifndef INVENTORY_H
#define INVENTORY_H
#include "Medicine.h"
#include <string>
#include <vector>
class Inventory {
private:
  std::vector<Medicine> medicines;

public:
  void addMedicine(std::string n, std::string t, int p, int q);
  void removeMedicine(int id);
  void showMedicines();
  Medicine *findMedicine(int id);
};
#endif
