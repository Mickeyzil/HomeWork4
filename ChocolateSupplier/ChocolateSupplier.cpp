#include "ChocolateSupplier.hpp"

ChocolateSupplier::ChocolateSupplier(const char* supplierName)
{
    if(supplierName == nullptr)
    {
      //  std::cout << "The chocolate supplier has no name" << std::endl;
        this->SupplierName = nullptr;
        return;
    }
    this->SupplierName = new char[strlen(supplierName)+1];
    /*if(this->SupplierName == nullptr)
    {
        std::cout << "The chocolate supplier has no name" << std::endl;
        return;
    }*/
    strcpy(this->SupplierName, supplierName);
}

ChocolateSupplier::ChocolateSupplier(const ChocolateSupplier& other) : SupplierName(nullptr)
{
    if (other.SupplierName) 
    {
        this->SupplierName = new char[strlen(other.SupplierName)+1];
        strcpy(SupplierName, other.SupplierName);
    }
}

ChocolateSupplier& ChocolateSupplier::operator=(const ChocolateSupplier& other)
{
    if (this == &other) 
        return *this;

    delete[] this->SupplierName;
    this->SupplierName = nullptr;

    if (other.SupplierName) 
    {
        this->SupplierName = new char[strlen(other.SupplierName) + 1];
        strcpy(this->SupplierName, other.SupplierName);
    }
    return *this;
}

ChocolateSupplier::~ChocolateSupplier()
{
    delete[] this->SupplierName;
    this->SupplierName = nullptr;
}

void ChocolateSupplier::setChocolateName(const char* newName)
{
    if(newName == nullptr)
    {
        std::cout << "Can not replace the name, saves the original name" << std::endl;
        return;
    }
    if(this->SupplierName != nullptr)
    {
        delete[] this->SupplierName;
        this->SupplierName = nullptr;
    }
    this->SupplierName = new char[strlen(newName)+1];
    /*if(this->SupplierName == nullptr)
    {
        std::cout << "The chocolate supplier has empty name" << std::endl;
        return;
    }*/
    strcpy(this->SupplierName, newName);
}

const char* ChocolateSupplier::getChocolateName() const
{
    return this->SupplierName;
}

void ChocolateSupplier::supplyChocolate()
{
    if(this->SupplierName == nullptr)
    {
       // std::cout << "the chocolate supplier is now supplying chocolate!" << std::endl;
        return;
    }
    std::cout << this->SupplierName << " is now supplying chocolate!" << std::endl;
}