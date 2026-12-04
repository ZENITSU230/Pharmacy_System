#ifndef MEDICINE_H
#define MEDICINE_H
#include <string>
class Medicine {
private:
  int quantity;
  int id;
  std::string name;
  std::string type;
  int price;
  inline static int nextId = 1;

public:
  Medicine(std::string n, std::string t, int p, int q);
  std::string getName() const;
  std::string getType() const;
  int getPrice() const;
  int getId() const;
  int getQuantity() const;
  void addStock(int n);
  void removeStock(int n);
  void setPrice(int p);
};
#endif
