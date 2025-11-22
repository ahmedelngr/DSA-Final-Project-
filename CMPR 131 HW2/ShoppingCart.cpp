// ShoppingCart.cpp
//============================================
//Ahmed Elnaggar
//============================================
// CMPR 131 HW 2
//============================================
// September 25, 2025
//============================================
// Collaboration: Github Copilot
//============================================
#include <stdio.h>
#include <fstream>
#include <sstream>
#include <iomanip>
#include "DArray.h"
#include "ShoppingCart.h"

ShoppingCart :: ShoppingCart()
{
    capacity = 10;
    items = new Item[capacity];
    itemsInCart = 0;
    top = 0;
}

ShoppingCart :: ~ShoppingCart ()
{
    delete[] items;
}

void ShoppingCart :: addItem(string name, int quantity, double price)
{
    if (itemsInCart >= capacity / 2)
    {
        resizeCart();
    }
    if (itemsInCart < capacity)
    {
        items[itemsInCart].name = name;
        items[itemsInCart].quantity = quantity;
        items[itemsInCart].price = price;
        itemsInCart++;
        top++;
    }
}

void ShoppingCart :: removeItem(/*string name*/)
{
    cout << "Removing item from the top of the stack..." << endl;
    if (itemsInCart == 0)
    {
        cout << "The cart is empty. Cannot remove any items." << endl;
        return;
    }
    top--;
    itemsInCart--;
    cout << "Item '" << items[top].name << "' removed from cart.\n";
    
    
    /*
    for (int i = top; i == itemsInCart; --i)
    {
        if (items[i].name == name)
        {
            for (int j = i; j < itemsInCart - 1; ++j)
            {
                items[j] = items[j + 1];
            }
            itemsInCart--;
            top--;
            cout << "Item '" << name << "' removed from cart.\n";
            return;
        }
    }
    cout << "Item '" << name << "' not found in cart.\n";
     */
}

void ShoppingCart::listItems()
{
    if (itemsInCart == 0 && top == 0)
        cout << "The cart is empty." << endl;
    else
        cout << "Items in cart include:\t\n";
        for (int i = itemsInCart-1; i >= 0; --i)
        {
            cout << items[i].quantity << "\t" << items[i].name << ": $" << fixed << setprecision(2) << items[i].price << "\n";
        }
}

int ShoppingCart :: getNumOfItems ()const
{
    int totalItemsInCart = 0;
    for (int i = 0; i < itemsInCart; ++i)
    {
        for (int j = 0; j < items[j].quantity; ++j)
        {
            totalItemsInCart ++;
        }
    }
    return totalItemsInCart;
}

void ShoppingCart :: clearCart ()
{
    if (itemsInCart == 0)
    {
        return;
    }
    else
    {
        while (itemsInCart > 0)
        {
            removeItem();
        }
    }
    /*
    itemsInCart = 0;
    top = 0;
     */
    cout << "Cart cleared.\n";
}

void ShoppingCart :: saveCart()const
{
    std::ofstream outFile("cart.txt");
    for (int i = 0; i < itemsInCart; ++i)
    {
        outFile << items[i].quantity << "\t" << items[i].name << ": " << items[i].price << "\n";
    }
    outFile.close();
    cout << "Cart saved to cart.txt\n";
}

void ShoppingCart :: resizeCart()
{
    int newCapacity = capacity * 2;
    Item* newItems = new Item[newCapacity];
    for (int i = 0; i < itemsInCart; ++i)
    {
        newItems[i] = items[i];
    }
    delete[] items;
    items = newItems;
    capacity = newCapacity;
}

double ShoppingCart :: getTotalPrice()const
{
    double total = 0.0;
    for (int i = 0; i < itemsInCart; ++i)
    {
        total += items[i].price * items[i].quantity;
    }
    return total;
}
