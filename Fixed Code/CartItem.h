///////////////////////////////////////////////////////////
//  CartItem.h
//  Implementation of the Class CartItem
//  Created on:      06-Dec-2025 18:13:56
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#if !defined(EA_833CB8B5_9559_4075_AA55_1A9890A95168__INCLUDED_)
#define EA_833CB8B5_9559_4075_AA55_1A9890A95168__INCLUDED_

#include "MenuItem.h"

class CartItem
{

public:
	CartItem();
	virtual ~CartItem();
	CartItem(MenuItem item, int quantity);
	MenuItem item ;
	int quantity;
	MenuItem *m_MenuItem;

	//to calculate subtotal
	double getSubtotal() const;

};
#endif // !defined(EA_833CB8B5_9559_4075_AA55_1A9890A95168__INCLUDED_)
