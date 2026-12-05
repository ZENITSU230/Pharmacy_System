#include "Sales.h"
#include <exception>
#include <iostream>

int main() {
  Inventory inventory;
  Sales sales;

  // Add medicines
  try {
    inventory.addMedicine("Panadol", "Tablet", 50, 100);
    inventory.addMedicine("Brufen", "Tablet", 30, 20);
    std::cout << "Medicines added successfully!\n";
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  // Test 1: Valid sale
  std::cout << "\n--- Test 1: Valid Sale ---\n";
  try {
    float total = sales.sellMedicine(inventory, 1, 10);
    std::cout << "Total price: " << total << '\n';
    std::cout << "Remaining stock: " << inventory.findMedicine(1)->getQuantity()
              << '\n';
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  // Test 2: Sell more than available
  std::cout << "\n--- Test 2: Insufficient Stock ---\n";
  try {
    float total = sales.sellMedicine(inventory, 2, 50);
    std::cout << "Total price: " << total << '\n';
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  // Test 3: Invalid medicine ID
  std::cout << "\n--- Test 3: Invalid ID ---\n";
  try {
    float total = sales.sellMedicine(inventory, 999, 5);
    std::cout << "Total price: " << total << '\n';
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  // Test 4: Invalid quantity
  std::cout << "\n--- Test 4: Invalid Quantity ---\n";
  try {
    float total = sales.sellMedicine(inventory, 1, 0);
    std::cout << "Total price: " << total << '\n';
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  // Test 5: Import medicine
  std::cout << "\n--- Test 5: Import Stock ---\n";
  try {
    sales.importMedicine(inventory, 1, 30);
    std::cout << "New stock: " << inventory.findMedicine(1)->getQuantity()
              << '\n';
  } catch (const std::exception &e) {
    std::cout << "Error: " << e.what() << '\n';
  }

  return 0;
}
