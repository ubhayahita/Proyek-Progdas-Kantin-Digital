///////////////////////////////////////////////////////////
//  KantinSystem.cpp
//  Implementation of the Class KantinSystem
//  Created on:      06-Dec-2025 18:14:41
//  Original author: LENOVO
///////////////////////////////////////////////////////////

#include "KantinSystem.h"
#include <iostream>
#include <iomanip>


KantinSystem::KantinSystem(){
	orderCounter = 1001;
    currentUser = "";
    userRole = "";
    initMenu();
}

KantinSystem::~KantinSystem(){

}

void KantinSystem::run() {
	while (true) {
        if (login()) {
            if (userRole == "admin") {
                adminMenu();
            } else if (userRole == "pembeli") {
                pembeliMenu();
            }
        }
        
        cout << "\nKembali ke login? (y/n): ";
        char lanjut;
        cin >> lanjut;
        if (lanjut != 'y' && lanjut != 'Y') {
            cout << "\nTerima kasih telah menggunakan Sistem Kantin Digital!\n";
            break;
        }
    }
}

void KantinSystem::initMenu(){
    menu.push_back(MenuItem(1, "Mie Ayam", 12000, 20));
    menu.push_back(MenuItem(2, "Bakso", 12000, 15));
    menu.push_back(MenuItem(3, "Es Teh/Teh Anget", 3000, 50));
    menu.push_back(MenuItem(4, "Es Jeruk/Jeruk Anget", 5000, 30));
    menu.push_back(MenuItem(5, "Soto", 12000, 25));
	menu.push_back(MenuItem(6, "Nasi Ayam Krispi", 15000, 20));
    menu.push_back(MenuItem(7, "Ayam Geprek", 28000, 15));
    menu.push_back(MenuItem(8, "Ketoprak", 15000, 50));
    menu.push_back(MenuItem(9, "Lotek", 15000, 30));
    menu.push_back(MenuItem(10, "Gado-Gado", 5000, 25));
	menu.push_back(MenuItem(11, "Siomay", 15000, 30));
    menu.push_back(MenuItem(12, "Batagor", 15000, 25));
}

void KantinSystem::clearScreen(){
	#ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void KantinSystem::pause(){
	cout << "\nTekan Enter untuk melanjutkan...";
    cin.ignore();
    cin.get();
}


bool KantinSystem::login(){
    clearScreen();
    cout << "\n╔════════════════════════════════════════╗\n";
    cout << "║     SISTEM KANTIN DIGITAL - LOGIN      ║\n";
    cout << "╚════════════════════════════════════════╝\n\n";
    cout << "1. Login sebagai Admin\n";
    cout << "2. Login sebagai Pembeli\n";
    cout << "0. Keluar\n";
    cout << "\nPilihan: ";
    
    int pilihan;
    cin >> pilihan;
    
    if (pilihan == 0) {
        return false;
    } else if (pilihan == 1) {
        string password;
        cout << "Password Admin: ";
        cin >> password;
        if (password == "BenVinMin25") {
            userRole = "admin";
            currentUser = "Admin";
            cout << "\n✓ Login Admin berhasil!\n";
            pause();
            return true;
        } else {
            cout << "\n✗ Password salah!\n";
            pause();
            return false;
        }
    } else if (pilihan == 2) {
        cout << "Nama Anda: ";
        cin.ignore();
        getline(cin, currentUser);
        userRole = "pembeli";
        cout << "\n✓ Login berhasil! Selamat datang " << currentUser << "\n";
        pause();
        return true;
    }
    
    return false;
}

//admin functions

void KantinSystem::adminLihatMenu(){
    cout << "\n╔════════════════════════════════════════════════════════╗\n";
    cout << "║                    DAFTAR MENU                         ║\n";
    cout << "╚════════════════════════════════════════════════════════╝\n\n";
    
    cout << left << setw(5) << "ID" 
         << setw(25) << "Nama" 
         << setw(12) << "Harga" 
         << setw(8) << "Stok" << endl;
    cout << string(50, '-') << endl;
    
    for (const auto& item : menu) {
        cout << left << setw(5) << item.id
             << setw(25) << item.nama
             << "Rp " << setw(9) << fixed << setprecision(0) << item.harga
             << setw(8) << item.stok << endl;
    }
}

void KantinSystem::adminTambahMenu(){
    cout << "\n=== TAMBAH MENU BARU ===\n";
    
    int id = menu.empty() ? 1 : menu.back().id + 1;
    string nama;
    double harga;
    int stok;
    
    cout << "Nama Menu: ";
    cin.ignore();
    getline(cin, nama);
    
    cout << "Harga (Rp): ";
    cin >> harga;
    
    cout << "Stok: ";
    cin >> stok;
    
    MenuItem newItem(id, nama, harga, stok);
    menu.push_back(newItem);
    
    cout << "\n✓ Menu berhasil ditambahkan dengan ID: " << id << endl;
}


void KantinSystem::adminEditStok(){
    adminLihatMenu();
    
    int id, stokBaru;
    cout << "\nMasukkan ID menu: ";
    cin >> id;
    
    for (auto& item : menu) {
        if (item.id == id) {
            cout << "Stok saat ini: " << item.stok << endl;
            cout << "Stok baru: ";
            cin >> stokBaru;
            item.stok = stokBaru;
            cout << "\n✓ Stok berhasil diupdate!\n";
            return;
        }
    }
    
    cout << "\n✗ Menu tidak ditemukan!\n";
}

void KantinSystem::adminHapusMenu(){
    adminLihatMenu();
    
    int id;
    cout << "\nMasukkan ID menu yang ingin dihapus: ";
    cin >> id;
    
    for (size_t i = 0; i < menu.size(); i++) {
        if (menu[i].id == id) {
            cout << "Hapus '" << menu[i].nama << "'? (y/n): ";
            char confirm;
            cin >> confirm;
            if (confirm == 'y' || confirm == 'Y') {
                menu.erase(menu.begin() + i);
                cout << "\n✓ Menu berhasil dihapus!\n";
            } else {
                cout << "\n✗ Penghapusan dibatalkan.\n";
            }
            return;
        }
    }
    
    cout << "\n✗ Menu tidak ditemukan!\n";
}

void KantinSystem::adminLihatPesanan(){
    cout << "\n╔════════════════════════════════════════════════════════╗\n";
    cout << "║                  SEMUA PESANAN                         ║\n";
    cout << "╚════════════════════════════════════════════════════════╝\n";
    
    if (orders.empty()) {
        cout << "\nBelum ada pesanan.\n";
        return;
    }
    
    for (const auto& order : orders) {
        cout << "\n┌────────────────────────────────────────────────────┐\n";
        cout << "│ Order #" << order.nomorPesanan << " - " << order.namaPembeli << endl;
        cout << "│ Status: " << order.status << endl;
        cout << "├────────────────────────────────────────────────────┤\n";
        
        for (const auto& item : order.items) {
            cout << "│   " << item.item.nama << " x" << item.quantity 
                 << " = Rp " << (item.item.harga * item.quantity) << endl;
        }
        
        cout << "├────────────────────────────────────────────────────┤\n";
        cout << "│ TOTAL: Rp " << fixed << setprecision(0) << order.total << endl;
        cout << "└────────────────────────────────────────────────────┘\n";
    }
}

void KantinSystem::adminUpdateStatus(){
    adminLihatPesanan();
    
    if (orders.empty()) return;
    
    int nomorPesanan;
    cout << "\nMasukkan nomor pesanan: ";
    cin >> nomorPesanan;
    
    for (auto& order : orders) {
        if (order.nomorPesanan == nomorPesanan) {
            cout << "\nPilih Status:\n";
            cout << "1. Pending\n";
            cout << "2. Diproses\n";
            cout << "3. Siap Diambil\n";
            cout << "4. Selesai\n";
            cout << "Pilihan: ";
            
            int pilihan;
            cin >> pilihan;
            
            switch(pilihan) {
                case 1: order.status = "Pending"; break;
                case 2: order.status = "Diproses"; break;
                case 3: order.status = "Siap Diambil"; break;
                case 4: order.status = "Selesai"; break;
                default: order.status = "Pending";
            }
			           
    		cout << "\n✓ Status berhasil diupdate menjadi: " << order.status << endl;
            return;
        }
    }
    cout << "\n✗ Pesanan tidak ditemukan!\n";
}

void KantinSystem::adminMenu(){
int pilihan;
    do {
        clearScreen();
        cout << "\n╔════════════════════════════════════════╗\n";
        cout << "║          MENU ADMIN                    ║\n";
        cout << "╚════════════════════════════════════════╝\n";
        cout << "User: " << currentUser << "\n\n";
        
        cout << "1. Lihat Menu\n";
        cout << "2. Tambah Menu Baru\n";
        cout << "3. Edit Stok Menu\n";
        cout << "4. Hapus Menu\n";
        cout << "5. Lihat Semua Pesanan\n";
        cout << "6. Update Status Pesanan\n";
        cout << "0. Logout\n";
        cout << "\nPilihan: ";
        cin >> pilihan;
        
        switch(pilihan) {
            case 1:
                clearScreen();
                adminLihatMenu();
                break;
            case 2:
                clearScreen();
                adminTambahMenu();
                break;
			case 3:
                clearScreen();
                adminEditStok();
                break;
            case 4:
                clearScreen();
                adminHapusMenu();
                break;
            case 5:
                clearScreen();
                adminLihatPesanan();
                break;
            case 6:
                clearScreen();
                adminUpdateStatus();
                break;
            case 0:
                cout << "\n✓ Logout berhasil!\n";
                break;
            default:
                cout << "\n✗ Pilihan tidak valid!\n";
        }
		if (pilihan != 0) pause();
    } while(pilihan != 0);

}

//pembeli functions

void KantinSystem::pembeliLihatMenu(){
    cout << "\n╔════════════════════════════════════════════════════════╗\n";
    cout << "║                    DAFTAR MENU                         ║\n";
    cout << "╚════════════════════════════════════════════════════════╝\n\n";
    
    cout << left << setw(5) << "ID" 
         << setw(25) << "Nama" 
         << setw(12) << "Harga" 
         << setw(8) << "Stok" << endl;
    cout << string(50, '-') << endl;
    
    for (const auto& item : menu) {
        cout << left << setw(5) << item.id
             << setw(25) << item.nama
             << "Rp " << setw(9) << fixed << setprecision(0) << item.harga
             << setw(8) << item.stok << endl;
    }
}

void KantinSystem::pembeliTambahKeranjang(){
	pembeliLihatMenu();
    
    int id, quantity;
    cout << "\nMasukkan ID menu: ";
    cin >> id;
    
    // Find menu item
    MenuItem* foundItem = nullptr;
    for (auto& item : menu) {
        if (item.id == id) {
            foundItem = &item;
            break;
        }
    }
    
    if (foundItem == nullptr) {
        cout << "\n✗ Menu tidak ditemukan!\n";
        return;
    }
    
    if (foundItem->stok <= 0) {
        cout << "\n✗ Maaf, stok habis!\n";
        return;
    }
    
    cout << "Jumlah: ";
    cin >> quantity;	

	if (quantity <= 0) {
        cout << "\n✗ Jumlah tidak valid!\n";
        return;
    }
    
    if (quantity > foundItem->stok) {
        cout << "\n✗ Stok tidak cukup! Tersedia: " << foundItem->stok << endl;
        return;
    }
    
    // Check if item already in cart
    bool found = false;
    for (auto& cartItem : cart) {
        if (cartItem.item.id == id) {
            cartItem.quantity += quantity;
            found = true;
            break;
        }
    }
    
    if (!found) {
        CartItem newCartItem(*foundItem, quantity);
        cart.push_back(newCartItem);
    }
    
    cout << "\n✓ Berhasil menambahkan " << quantity << "x " 
         << foundItem->nama << " ke keranjang!\n";
}

void KantinSystem::pembeliLihatKeranjang(){
    cout << "\n╔════════════════════════════════════════════════════════╗\n";
    cout << "║                  KERANJANG BELANJA                     ║\n";
    cout << "╚════════════════════════════════════════════════════════╝\n\n";
    
    if (cart.empty()) {
        cout << "🛒 Keranjang masih kosong.\n";
        return;
    }
    
    cout << left << setw(5) << "No"
         << setw(25) << "Nama"
         << setw(8) << "Qty"
         << setw(12) << "Harga"
         << setw(12) << "Subtotal" << endl;
    cout << string(62, '-') << endl;
    
    double total = 0;
    int no = 1;
    
    for (const auto& item : cart) {
        double subtotal = item.getSubtotal();
        cout << left << setw(5) << no++
             << setw(25) << item.item.nama
             << setw(8) << item.quantity
             << "Rp " << setw(9) << fixed << setprecision(0) << item.item.harga
             << "Rp " << subtotal << endl;
        total += subtotal;
    }
	cout << string(62, '-') << endl;
    cout << right << setw(54) << "TOTAL: Rp " << total << endl;
}

void KantinSystem::pembeliCheckout(){
    if (cart.empty()) {
        cout << "\n✗ Keranjang kosong! Tambahkan menu terlebih dahulu.\n";
        return;
    }
    
    pembeliLihatKeranjang();
    
    cout << "\n\nLanjutkan checkout? (y/n): ";
    char confirm;
    cin >> confirm;
    
    if (confirm != 'y' && confirm != 'Y') {
        cout << "\n✗ Checkout dibatalkan.\n";
        return;
    }
    
    // Calculate total
    double total = 0;
    for (const auto& item : cart) {
        total += item.getSubtotal();
    }
    
    // Reduce stock
    for (const auto& cartItem : cart) {
        for (auto& menuItem : menu) {
            if (menuItem.id == cartItem.item.id) {
                menuItem.stok -= cartItem.quantity;
                break;
            }
		}
	}
	
	//create order
	Order newOrder(orderCounter++, currentUser, cart, total, "Pending");
    orders.push_back(newOrder);
    
    cout << "\n╔════════════════════════════════════════╗\n";
    cout << "║      PESANAN BERHASIL DIBUAT!         ║\n";
    cout << "╚════════════════════════════════════════╝\n";
    cout << "\nNomor Pesanan: #" << newOrder.nomorPesanan << endl;
    cout << "Total Pembayaran: Rp " << fixed << setprecision(0) << total << endl;
    cout << "Status: " << newOrder.status << endl;
    cout << "\n💳 Silakan lakukan pembayaran di kasir!\n";
    
    // clear cart
    cart.clear();
}

void KantinSystem::pembeliLihatPesananSaya(){
    cout << "\n╔════════════════════════════════════════════════════════╗\n";
    cout << "║                    PESANAN SAYA                        ║\n";
    cout << "╚════════════════════════════════════════════════════════╝\n";
    
    bool found = false;
    for (const auto& order : orders) {
        if (order.namaPembeli == currentUser) {
            found = true;
            
            cout << "\n┌────────────────────────────────────────────────────┐\n";
            cout << "│ Order #" << order.nomorPesanan << endl;
            cout << "│ Status: " << order.status << endl;
            cout << "├────────────────────────────────────────────────────┤\n";
            
            for (const auto& item : order.items) {
                cout << "│   " << item.item.nama << " x" << item.quantity 
                     << " = Rp " << (item.item.harga * item.quantity) << endl;
            }
            
            cout << "├────────────────────────────────────────────────────┤\n";
            cout << "│ TOTAL: Rp " << fixed << setprecision(0) << order.total << endl;
            cout << "└────────────────────────────────────────────────────┘\n";
        }
    }
    
    if (!found) {
        cout << "\n📋 Belum ada pesanan.\n";
    }
}

void KantinSystem::pembeliMenu(){
    int pilihan;
    do {
        clearScreen();
        cout << "\n╔════════════════════════════════════════╗\n";
        cout << "║          MENU PEMBELI                  ║\n";
        cout << "╚════════════════════════════════════════╝\n";
        cout << "User: " << currentUser << "\n";
        cout << "🛒 Keranjang: " << cart.size() << " item\n\n";
        
        cout << "1. Lihat Menu\n";
        cout << "2. Tambah ke Keranjang\n";
        cout << "3. Lihat Keranjang\n";
        cout << "4. Checkout\n";
        cout << "5. Lihat Pesanan Saya\n";
        cout << "0. Logout\n";
        cout << "\nPilihan: ";
        cin >> pilihan;
        
        switch(pilihan) {
            case 1:
                clearScreen();
                pembeliLihatMenu();
                break;
            case 2:
                clearScreen();
                pembeliTambahKeranjang();
                break;
			case 3:
                clearScreen();
                pembeliLihatKeranjang();
                break;
            case 4:
                clearScreen();
                pembeliCheckout();
                break;
            case 5:
                clearScreen();
                pembeliLihatPesananSaya();
                break;
            case 0:
                cout << "\n✓ Logout berhasil!\n";
                cart.clear(); // Clear cart on logout
                break;
            default:
                cout << "\n✗ Pilihan tidak valid!\n";
        }
        
        if (pilihan != 0) pause();
        
    } while(pilihan != 0);

}