#ifndef MEDICINE_H
#define MEDICINE_H
#include <iostream>
#include <string>
using namespace std;
class Medicine {
private:
  int id;
  string name;
  string type;
  int price;
  inline static int nextId = 1;

public:
  Medicine(string n, string t, int p);
  string getName() const;
  string getType() const;
  int getPrice() const;
  int getId() const;
  void setPrice(int p);
};
#endif
