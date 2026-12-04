#include "Medicine.h"
#include <iostream>
#include <stdexcept>
using namespace std;
int main() {
  Medicine ob1("Panadol", "Tablet", 50, 100);
  try {
    ob1.addStock(0);
    cout << ob1.getQuantity() << endl;
  } catch (const invalid_argument &error) {
    cout << error.what() << endl;
  }
  try {
    ob1.removeStock(0);
    cout << ob1.getQuantity() << endl;
  } catch (const invalid_argument &error) {
    cout << error.what() << endl;
  }
  try {
    ob1.removeStock(200);
    cout << ob1.getQuantity() << endl;
  } catch (const invalid_argument &error) {
    cout << error.what() << endl;
  }
  try {
    ob1.setPrice(0);
  } catch (const invalid_argument &error) {
    cout << error.what() << endl;
  }
  try {
    Medicine ob2("panatoz", "Tablet", 0, 200);
  } catch (const invalid_argument &error) {
    cout << error.what() << endl;
  }
  return 0;
}
