#pragma once
#include "PaymentStrategy.cpp"
#include <iostream>
#include <string>

using namespace std;
class UpiMode : public PaymentStrategy {
private:
  string upi_id;

public:
  UpiMode(string id) { this->upi_id = id; }
  void pay(double amount) override {
    cout << "Paid ₹" << amount << " using UPI (" << upi_id << ")" << endl;
  }
};