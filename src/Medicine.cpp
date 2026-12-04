#include "Medicine.h"
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;
Medicine::Medicine(string n, string t, int p, int q)
    : quantity(q), id(nextId), name(n), type(t), price(p) {
  if (p <= 0 || q < 0)
    throw invalid_argument("invalid input !");
  nextId++;
}
string Medicine::getName() const { return name; }
string Medicine::getType() const { return type; }
int Medicine::getPrice() const { return price; }
int Medicine::getId() const { return id; }
int Medicine::getQuantity() const { return quantity; }
void Medicine::addStock(int n) {
  if (n <= 0)
    throw invalid_argument("invalid input !");
  quantity += n;
}
void Medicine::removeStock(int n) {
  if (n > quantity || n <= 0)
    throw invalid_argument("invalid input !");
  quantity -= n;
}
void Medicine::setPrice(int p) {
  if (p <= 0)
    throw invalid_argument("invalid input !");
  price = p;
}
