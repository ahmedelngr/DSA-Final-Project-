// main.cpp
//============================================
// Ahmed Elnaggar
//============================================
// CMPR 131 HW 2
//============================================
// September 25, 2025
//============================================
// Collaboration: Github Copilot
//============================================
#include "DArray.h"
#include "ShoppingCart.h"
#include <string>

int main()
{
    cout << "Let's go shopping." << endl;
    ShoppingCart cart1;
    cart1.addItem("Apples", 3, 0.99);
    cart1.addItem("Bread", 2, 2.49);
    cart1.addItem("Milk", 1, 3.19);

    cout << endl;
    
    cout << "Cart contents after adding items:" << endl;
    cart1.listItems();
    cout << "Total price: $" << cart1.getTotalPrice() << endl;
    cout << "Number of items: " << cart1.getNumOfItems() << endl;

    cout << endl;
    
    //cout << "Removing 'Bread'..." << endl;
    cart1.removeItem(/*"Bread"*/);
    cart1.listItems();
    cout << "Total price: $" << cart1.getTotalPrice() << endl;
    cout << "Number of items: " << cart1.getNumOfItems() << endl;

    cout << endl;
    
    cart1.listItems();
    cout << "Total price: $" << cart1.getTotalPrice() << endl;
    cout << "Number of items: " << cart1.getNumOfItems() << endl;
    
    cout << endl;
    
    cout << "Clearing cart..." << endl;
    cart1.clearCart();
    cart1.listItems();
    cout << "Total price: $" << cart1.getTotalPrice() << endl;
    cout << "Number of items: " << cart1.getNumOfItems() << endl;

    cout << "\nSaving cart to file...\n";
    cart1.saveCart();

    return 0;
}
