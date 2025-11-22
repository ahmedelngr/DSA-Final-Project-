// DArray.cpp
//============================================
//Ahmed Elnaggar
//============================================
// CMPR 131 HW 2
//============================================
// September 25, 2025
//============================================
// Collaboration: None
//============================================
#include "DArray.h"
#include <iostream>
using namespace std;
DArray :: DArray()
{
    capacity = 10;
    numOfElements=0;
    a = new int[capacity];
   
    if (!a)
    {
        cout << "Memory allocation failed. Exiting." << endl;
        exit(1);
    }
}
//--------------------------------------------
DArray :: DArray(int newCapacity)
{
    this -> capacity = newCapacity;
}
//--------------------------------------------
DArray :: ~DArray()
{
    delete [] a;
}
//--------------------------------------------
void DArray :: addElement(int newElement)
{
    if (numOfElements < capacity)
    {
        a[numOfElements] = newElement;
        numOfElements++;
    }
    else
        cout << "Array is full. Cannot add more elements." << endl;
}
//--------------------------------------------
int DArray :: getNumOfElements() const
{
    return numOfElements;
}
//--------------------------------------------
int DArray :: getCapacity() const
{
    return capacity;
}
//--------------------------------------------
void DArray :: replaceElementAt(int newElement, int idx) const
{
    if (idx >= 0 && idx < numOfElements)
    {
        for (int i = 0; i <= idx; i++)
        {
            if (i == idx)
            {
                a[i] = newElement;
            }
        }
    }
    else
        cout << "This index is out of bounds." << endl;
}
//--------------------------------------------
bool DArray :: compareArrays(const DArray &otherArray)const
{
    if (numOfElements != otherArray.numOfElements)
        return false;
    for (int i = 0; i < numOfElements; i++)
    {
        if (a[i] != otherArray.a[i])
            return false;
    }
    return true;
}
//--------------------------------------------
bool DArray :: isSorted() const
{
    bool isSortedA = true;
    bool isSortedD = true;
    for( int i= 0; i < numOfElements; i++)
    {
        if (a[i] > a[i+1])
        {
            isSortedA = false;
            i = numOfElements;
        }
    }
    for( int i= 0; i < numOfElements; i++)
    {
        if (a[i] < a[i+1])
        {
            isSortedD = false;
            i = numOfElements;
        }
    }
    return (isSortedA || isSortedD);
}
//--------------------------------------------
DArray :: DArray(const DArray &otherArray) // This is the copy constructor
{
    capacity = otherArray.capacity;
    numOfElements = otherArray.numOfElements;
    a = new int[capacity];
    for (int i = 0; i < numOfElements; i++)
    {
        a[i] = otherArray.a[i];
    }
}
//--------------------------------------------
DArray& DArray :: operator=(const DArray &rightside)
// This is the overloaded assignment operator
{
    if (this == &rightside)
        return *this;
    delete[] a;
    capacity = rightside.capacity;
    numOfElements = rightside.numOfElements;
    a = new int[capacity];
    for (int i = 0; i < numOfElements; i++)
    {
        a[i] = rightside.a[i];
    }
    return *this;
}
//--------------------------------------------
ostream& operator<<(ostream& out, const DArray&
myArray)
{
    out << "[";
    for (int i = 0; i < myArray.numOfElements; i++)
    {
        out << myArray.a[i];
        if (i < myArray.numOfElements - 1)
            out << ", ";
    }
    out << "]";
return out;
}
//--------------------------------------------
int DArray :: findElement(const int& key)
{
    for (int i = 0; i < numOfElements; i++)
    {
        if (a[i] == key)
            return i;
    }
    return -1;
}
//--------------------------------------------
DArray& DArray::operator+=(const DArray& right)
{
    for (int i = 0; i < right.numOfElements && numOfElements < capacity; i++)
    {
        a[numOfElements++] = right.a[i];
    }
    return *this;
}

