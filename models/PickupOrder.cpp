#pragma once
#include "Order.cpp"
using namespace std;
class PickupOrder : public Order {
private:
  string resAddress;

public:
  PickupOrder() { resAddress = ""; }
  string getType() const override { return "pickup"; }
  void setRestaurantAddress(const string &addr) { resAddress = addr; }

  string getRestaurantAddress() const { return resAddress; }
};