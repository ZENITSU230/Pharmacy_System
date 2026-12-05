#include "Sales.h"
#include <iostream>
#include <stdexcept>
float Sales::sellMedicine(Inventory &inventory, int id, int quantity) {
  auto mid = inventory.findMedicine(id);
  if (mid == nullptr)
    throw std::runtime_error("Not Found");
  mid->removeStock(quantity);
  return mid->getPrice() * quantity;
}
void Sales::importMedicine(Inventory &inventory, int id, int quantity) {
  auto mid = inventory.findMedicine(id);
  if (mid == nullptr)
    throw std::runtime_error("Not Found");
  mid->addStock(quantity);
}
