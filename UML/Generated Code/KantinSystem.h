///////////////////////////////////////////////////////////
//  KantinSystem.h
//  Implementation of the Class KantinSystem
//  Created on:      06-Dec-2025 18:14:41
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#if !defined(EA_06386529_4F11_4f97_86E9_E7D04A5AB973__INCLUDED_)
#define EA_06386529_4F11_4f97_86E9_E7D04A5AB973__INCLUDED_

#include "CartItem.h"
#include "Order.h"
#include "MenuItem.h"

class KantinSystem
{

public:
	KantinSystem();
	virtual ~KantinSystem();
	CartItem *m_CartItem;
	Order *m_Order;
	MenuItem *m_MenuItem;

	void initMenu();
	void clearScreen();
	void pause();
	boolean login();
	void adminLihatMenu();
	void adminTambahMenu();
	void adminEditStok();
	void adminHapusMenu();
	void adminLihatPesanan();
	void adminUpdateStatus();
	void adminMenu();
	void pembeliLihatMenu();
	void pembeliTambahKeranjang();
	void pembeliLihatKeranjang();
	void pembeliCheckout();
	void pembeliLihatPesananSaya();
	void pembeliMenu();

private:
	menu vector<MenuItem>;
	cart vector<CartItem>;
	orders vector<Order>;
	int orderCounter;
	string currentUser;
	string userRole;

};
#endif // !defined(EA_06386529_4F11_4f97_86E9_E7D04A5AB973__INCLUDED_)
