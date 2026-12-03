#include "Medicine.h"
#include <iostream>
#include <string>
using namespace std;
Medicine::Medicine(string n, string t, int p) {
  name = n;
  type = t;
  price = p;
  id = nextId++;
}
string Medicine::getName() const { return name; }
string Medicine::getType() const { return type; }
int Medicine::getPrice() const { return price; }
int Medicine::getId() const { return id; }
void Medicine::setPrice(int p) { price = p; }
