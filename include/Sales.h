#ifndef SALES_H
#define SALES_H

#include "Inventory.h"

class Sales {
public:
  float sellMedicine(Inventory &inventory, int id, int quantity);
  void importMedicine(Inventory &inventory, int id, int quantity);
};
#endif
