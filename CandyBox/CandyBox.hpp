#pragma once
#include "iostream"


template <typename T>
class CandyBox
{
    

private:
    T* items;
    int count;
    int capacity;

public:
    CandyBox(int size);
    ~CandyBox();
    bool addItem(const T& newItem);
    bool removeItem(int index);
    void displayItems() const;
};



