///////////////////////////////////////////////////////////
//  CartItem.cpp
//  Implementation of the Class CartItem
//  Created on:      06-Dec-2025 18:13:56
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#include "CartItem.h"


CartItem::CartItem() : item(), quantity(0) {

}

CartItem::~CartItem() {

}

CartItem::CartItem(MenuItem item, int quantity) : item(item), quantity(quantity) {
}

double CartItem::getSubtotal() const {
        return item.harga * quantity;
}