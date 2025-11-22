// ShoppingCart.h
//============================================
//Ahmed Elnaggar
//============================================
// CMPR 131 HW 2
//============================================
// September 25, 2025
//============================================
// Collaboration: None
//============================================

#ifndef ShoppingCart_h
#define ShoppingCart_h
#include <iostream>
#include "DArray.h"
#include <string>
using namespace std;

struct Item
{
    string name;
    int quantity;
    double price;
};

class ShoppingCart
{
private:
    Item *items; // dynamic array of items
    int capacity;
    int itemsInCart;
    int top;
    
public:
    
    ShoppingCart();  //default constructor
       
    ~ShoppingCart(); //destructor
    
    void addItem(string name, int quantity, double price);   //this operation adds the item to the cart.
    
    void removeItem(/*string name*/);    //removes the item from the shopping cart
    //If there are multiple items with the same name, remove the first occurrence. If no item is found,please print a message to the user indicating so.
    
    //modified to pop from stack instead of remove
    
    
    void listItems();    //display the items inside the cart.
    
    int getNumOfItems ()const;//Function to return the number of items in thecart.
    
    void clearCart (); //empty the cart
    
    void saveCart()const; //save the content of the cart to a file in the hard drive.
    
    void resizeCart(); //doubles the size of the cart when the cart is half full.
    
    double getTotalPrice()const; //returns the total price of all items in the cart.
    
};
#endif /* ShoppingCart_h */
