#include "Medicine.h"
#include <iostream>
using namespace std;
int main() {
  Medicine ob1("panadol", "taplet", 50);
  Medicine ob2("brufeen", "taplet", 40);
  Medicine ob3("setal", "syrup", 35);

  cout << "panadol id = " << ob1.getId() << endl;
  cout << "brufeen id = " << ob2.getId() << endl;
  cout << "setal id = " << ob3.getId() << endl;

  return 0;
}
