///////////////////////////////////////////////////////////
//  Order.h
//  Implementation of the Class Order
//  Created on:      06-Dec-2025 18:14:17
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#if !defined(EA_DA64546E_1963_4bbd_80F7_2C98A6A4EDC5__INCLUDED_)
#define EA_DA64546E_1963_4bbd_80F7_2C98A6A4EDC5__INCLUDED_

#include "CartItem.h"
#include <vector>
#include <string>

using namespace std;

class Order
{

public:
	Order();
	virtual ~Order();
	Order(int nomorPesanan, string namaPembeli, vector<CartItem> items, double total, string status);
	int nomorPesanan;
	string namaPembeli;
	vector<CartItem> items;
	double total;
	string status;
	CartItem *m_CartItem;
};
#endif // !defined(EA_DA64546E_1963_4bbd_80F7_2C98A6A4EDC5__INCLUDED_)
