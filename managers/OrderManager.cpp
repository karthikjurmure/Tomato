#pragma once
#include "../models/Order.cpp"
#include <iostream>
#include <vector>

using namespace std;
class OrderManager {
private:
  vector<Order *> orders;
  static OrderManager *instance;
  OrderManager() {}

public:
  static OrderManager *getInstance() {
    if (instance == NULL) {
      instance = new OrderManager();
    }
    return instance;
  }
  void addOrder(Order *p) { orders.push_back(p); }
  void listOrders() {
    cout << "\n--- All Orders ---" << endl;
    for (auto order : orders) {
      cout << order->getType() << " order for " << order->getUser()->getName()
           << " | Total: ₹" << order->getTotal()
           << " | At: " << order->getScheduled() << endl;
    }
  }
};
OrderManager *OrderManager::instance = nullptr;