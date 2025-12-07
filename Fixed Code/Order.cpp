///////////////////////////////////////////////////////////
//  Order.cpp
//  Implementation of the Class Order
//  Created on:      06-Dec-2025 18:14:17
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#include "Order.h"


Order::Order() : nomorPesanan(0), namaPembeli(""), total(0.0), status("") {

}

Order::~Order() {}

Order::Order(int nomorPesanan, string namaPembeli, vector<CartItem> items, double total, string status)
    : nomorPesanan(nomorPesanan), namaPembeli(namaPembeli), items(items), total(total), status(status) {

}