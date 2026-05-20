#pragma once
#include "../models/DelieveryOrder.cpp"
#include "../models/PickupOrder.cpp"
#include "OrderFactory.cpp"

using namespace std;
class NowOrderFactory : public OrderFactory {
  Order *createOrder(User *user, Cart *cart, Restaurant *restaurant,
                     const vector<MenuItem> &menuItems,
                     PaymentStrategy *paymentStrategy, double totalCost,
                     const string &orderType) override {
    Order *order = nullptr;
    if (orderType == "Delivery") {
      auto delivery = new DeliveryOrder();
      delivery->setUserAddress(user->getAddress());
      order = delivery;
    } else {
      auto pickupOrder = new PickupOrder();
      pickupOrder->setRestaurantAddress(restaurant->getLocation());
      order = pickupOrder;
    }
    order->setUser(user);
    order->setRestaurant(restaurant);
    order->setItems(menuItems);
    order->setPaymentStrategy(paymentStrategy);
    order->setScheduled(TimeUtils::getCurrentTime());
    order->setTotal(totalCost);
    return order;
  }
};