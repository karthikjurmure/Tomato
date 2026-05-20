#pragma once
#include "PaymentStrategy.cpp"
#include <iostream>
#include <string>

using namespace std;
class CardMode : public PaymentStrategy {
private:
  string card_id;

public:
  CardMode(string id) { this->card_id = id; }
  void pay(double amount) override {
    cout << "Paid ₹" << amount << " using Card (" << card_id << ")" << endl;
  }
};