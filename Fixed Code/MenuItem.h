///////////////////////////////////////////////////////////
//  MenuItem.h
//  Implementation of the Class MenuItem
//  Created on:      06-Dec-2025 18:13:13
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#if !defined(EA_9CC0E996_1856_416f_895B_5F633F35E12E__INCLUDED_)
#define EA_9CC0E996_1856_416f_895B_5F633F35E12E__INCLUDED_

#include <string>
using namespace std;

class MenuItem
{

public:
	MenuItem();
	virtual ~MenuItem();
	MenuItem(int id, string nama, double harga, int stok);
	int id;
	string nama;
	double harga;
	int stok;
};
#endif // !defined(EA_9CC0E996_1856_416f_895B_5F633F35E12E__INCLUDED_)
