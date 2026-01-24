#include "CandyBox.hpp"
template <typename T>
CandyBox<T>::CandyBox(int size)
{
    capacity = size;
    count = 0;
    items = new T(size);
    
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