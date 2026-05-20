#pragma once
#include <string>
using namespace std;
class MenuItem {
private:
  string code;
  string name;
  int price;

public:
  MenuItem(string c, string n, int p) {
    code = c;
    name = n;
    price = p;
  }
  string getName() const { return name; }
  int getPrice() const { return price; }
  string getCode() const { return code; }
  void setName(string n) { name = n; }
  void setCode(string c) { code = c; }
  void setPrice(int p) { price = p; }
};