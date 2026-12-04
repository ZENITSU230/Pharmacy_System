#include "Inventory.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;
void Inventory::addMedicine(string n, string t, int p, int q) {
  medicines.emplace_back(n, t, p, q);
}
void Inventory::removeMedicine(int id) {
  for (auto it = medicines.begin(); it != medicines.end(); it++) {
    if (it->getId() == id) {
      medicines.erase(it);
      return;
    }
  }
  cout << "not found !";
}
Medicine *Inventory::findMedicine(int id) {
  for (auto it = medicines.begin(); it != medicines.end(); it++) {
    if (it->getId() == id) {
      return &(*it);
    }
  }
  return nullptr;
}
void Inventory::showMedicines() {
  for (const auto &p : medicines) {
    cout << "\n============================\n";
    cout << p.getName() << endl;
    cout << p.getId() << endl;
    cout << p.getQuantity() << endl;
    cout << p.getType() << endl;
  }
}
