//DArray.h
//============================================
//Ahmed Elnaggar
//============================================
// CMPR 131 HW 2
//============================================
// September 25, 2025
//============================================
// Collaboration: None
//============================================

#ifndef DArray_h
#define DArray_h

#include <iostream>
#include <string>
using namespace std;

class DArray
{
private:
    int *a;
    int capacity;
    int numOfElements;
    
public:
    DArray();
    DArray(int newCapacity);
    ~DArray();
    void addElement(int newElement);
    int getNumOfElements() const;
    int getCapacity() const;
    void replaceElementAt(int newElement, int idx) const;
    bool compareArrays(const DArray &otherArray) const;
    bool isSorted() const;
    DArray(const DArray &otherArray);
    DArray& operator=(const DArray &rightside);
    friend ostream& operator <<(ostream& out, const DArray& myArray);
    int findElement(const int& key);
    DArray& operator +=(const DArray& right);
};

#endif
