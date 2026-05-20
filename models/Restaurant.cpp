#pragma once
#include "MenuItem.cpp"
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Restaurant {
private:
  string name;
  static int next_id;
  int restaurant_id;
  string location;
  vector<MenuItem> menu;

public:
  Restaurant(string name, string loc) {
    this->name = name;
    this->location = loc;
    restaurant_id = next_id++;
  }
  ~Restaurant() {
    // Optional: just for clarity or debug
    cout << "Destroying Restaurant: " << name << ", and clearing its menu."
         << endl;
    menu.clear();
  }
  string getName() const { return name; }

  void setName(const string &n) { name = n; }

  string getLocation() const { return location; }

  void setLocation(const string &loc) { location = loc; }
  void addMenuItem(const MenuItem &item) { menu.push_back(item); }
  vector<MenuItem> &getMenu() { return menu; }
};
int Restaurant::next_id = 1;