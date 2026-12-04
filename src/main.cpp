#include "Inventory.h"
#include <iostream>
#include <stdexcept>

using namespace std;

int main() {
  Inventory inventory;

  cout << "\n========== ADD MEDICINES ==========\n";

  try {
    inventory.addMedicine("Panadol", "Tablet", 50, 100);
    inventory.addMedicine("Brufen", "Tablet", 30, 50);
    inventory.addMedicine("Vitamin C", "Capsule", 80, 25);
    cout << "Medicines added successfully!\n";
  } catch (const invalid_argument &e) {
    cout << "Error: " << e.what() << endl;
  }

  cout << "\n========== ALL MEDICINES ==========\n";
  inventory.showMedicines();

  cout << "\n========== FIND MEDICINE ==========\n";

  Medicine *found = inventory.findMedicine(1);

  if (found != nullptr) {
    cout << "Name: " << found->getName() << endl;
    cout << "Type: " << found->getType() << endl;
    cout << "Price: " << found->getPrice() << endl;
    cout << "Quantity: " << found->getQuantity() << endl;
  } else {
    cout << "Medicine not found!\n";
  }

  cout << "\n========== FIND INVALID ID ==========\n";

  found = inventory.findMedicine(999);

  if (found == nullptr) {
    cout << "Medicine not found!\n";
  }

  cout << "\n========== REMOVE MEDICINE ==========\n";
  inventory.removeMedicine(2);

  cout << "\n========== AFTER REMOVAL ==========\n";
  inventory.showMedicines();

  cout << "\n========== REMOVE INVALID ID ==========\n";
  inventory.removeMedicine(999);

  cout << "\n========== TEST MEDICINE OPERATIONS ==========\n";

  found = inventory.findMedicine(1);

  if (found != nullptr) {
    try {
      found->addStock(20);
      cout << "After adding stock: " << found->getQuantity() << endl;

      found->removeStock(10);
      cout << "After removing stock: " << found->getQuantity() << endl;

      found->setPrice(60);
      cout << "After changing price: " << found->getPrice() << endl;
    } catch (const invalid_argument &e) {
      cout << "Error: " << e.what() << endl;
    }
  }

  return 0;
}
