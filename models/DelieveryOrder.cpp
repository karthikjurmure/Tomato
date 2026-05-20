#pragma once
#include "Order.cpp"
using namespace std;

class DeliveryOrder : public Order {
private:
  string userAddress;

public:
  DeliveryOrder() { userAddress = ""; }

  string getType() const override { return "Delivery"; }

  // Getter and Setters
  void setUserAddress(const string &addr) { userAddress = addr; }

  string getUserAddress() const { return userAddress; }
};