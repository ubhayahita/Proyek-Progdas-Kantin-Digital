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
#include <string>
#include <string>

class KantinSystem
{

public:
	KantinSystem();
	virtual ~KantinSystem();
	CartItem *m_CartItem;
	Order *m_Order;
	MenuItem *m_MenuItem;

	//main function
	void run();
	void initMenu();
	void clearScreen();
	void pause();
	bool login();

	//admin
	void adminLihatMenu();
	void adminTambahMenu();
	void adminEditStok();
	void adminHapusMenu();
	void adminLihatPesanan();
	void adminUpdateStatus();
	void adminMenu();

	//pembeli
	void pembeliLihatMenu();
	void pembeliTambahKeranjang();
	void pembeliLihatKeranjang();
	void pembeliCheckout();
	void pembeliLihatPesananSaya();
	void pembeliMenu();

private:
	vector<MenuItem> menu;
	vector<CartItem> cart;
	vector<Order> orders;
	int orderCounter;
	string currentUser;
	string userRole;

};
#endif // !defined(EA_06386529_4F11_4f97_86E9_E7D04A5AB973__INCLUDED_)
