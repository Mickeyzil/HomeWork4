#pragma once
#include <iostream>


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

template <typename T>
CandyBox<T>::CandyBox(int size)
{
    capacity = size;
    count = 0;
    items = new T[capacity];
    
}
template <typename T>
CandyBox<T>::~CandyBox()
{
    delete[] items;
    items = nullptr;

}
template <typename T>
bool CandyBox<T>::addItem(const T& newItem)
{
   
    if (count < capacity)
    {
        this->items[count] = newItem;
        count++;
        return true;
       
    }
    return false;
    
}
template <typename T>
 bool CandyBox<T>::removeItem(int index)
 {
    if (index< count && index>= 0)
    {
        items[index]= items[count-1];
        count--;
        return true;
    }
    return false;

 }
 template <typename T>
 void CandyBox<T>::displayItems() const
 {
    for (int i=0; i< count; i++)
    {
        std::cout << items[i] << std::endl;
        
       
    }
    


 }


