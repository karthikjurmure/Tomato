#pragma once
#include "../models/Restaurant.cpp"
#include <algorithm>
#include <cctype>
#include <string>
#include <vector>

using namespace std;
class RestaurantManager {
private:
  vector<Restaurant *> restaurant;
  static RestaurantManager *instance;
  RestaurantManager() {}

public:
  static RestaurantManager *getInstance() {
    if (instance == NULL) {
      instance = new RestaurantManager();
    }
    return instance;
  }
  void addRestaurant(Restaurant *r) { restaurant.push_back(r); }
  vector<Restaurant *> getRestaurants(string loc) {
    vector<Restaurant *> res;
    transform(loc.begin(), loc.end(), loc.begin(), ::tolower);
    for (auto it : restaurant) {
      string temp = it->getLocation();
      transform(temp.begin(), temp.end(), temp.begin(), ::tolower);
      if (temp == loc) {
        res.push_back(it);
      }
    }
    return res;
  }
};
RestaurantManager *RestaurantManager::instance = NULL;