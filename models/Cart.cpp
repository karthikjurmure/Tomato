#pragma once
#include "MenuItem.cpp"
#include "Restaurant.cpp"
#include <iostream>
#include <string>
#include <vector>

using namespace std;
class Cart {
private:
  Restaurant *restaurant;
  vector<MenuItem> items;

public:
  Cart() { restaurant = nullptr; }
  void addItem(const MenuItem *item) { items.push_back(*item); }
  void setRestaurant(Restaurant *res) { restaurant = res; }
  Restaurant *getRestaurant() { return restaurant; }
  vector<MenuItem> *getItems() { return &items; }
  void clear() {
    items.clear();
    restaurant = nullptr;
  }
  bool isEmpty() { return (!restaurant || items.empty()); }
  double getTotal() {
    double sum = 0;
    for (const auto it : items) {
      sum += it.getPrice();
    }
    return sum;
  }
};