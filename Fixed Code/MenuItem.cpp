///////////////////////////////////////////////////////////
//  MenuItem.cpp
//  Implementation of the Class MenuItem
//  Created on:      06-Dec-2025 18:13:13
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#include "MenuItem.h"
using namespace std;


MenuItem::MenuItem() : id(0), nama(""), harga(0.0), stok(0) {

}

MenuItem::~MenuItem() {

}

MenuItem::MenuItem(int id, string nama, double harga, int stok) : id(id), nama(nama), harga(harga), stok(stok) {

}