#pragma once
#include "../models/Cart.cpp"
#include "../models/Order.cpp"
#include "../models/Restaurant.cpp"
#include "../stratergies/PaymentStrategy.cpp"
#include <string>
#include <vector>

using namespace std;

class OrderFactory {
public:
  virtual Order *createOrder(User *user, Cart *cart, Restaurant *restaurant,
                             const vector<MenuItem> &menuItems,
                             PaymentStrategy *paymentStrategy, double totalCost,
                             const string &orderType) = 0;
  virtual ~OrderFactory() {}
};