#include "ChocolateSupplier.hpp"

ChocolateSupplier::ChocolateSupplier(const char* supplierName)
{
    this->SupplierName = new char[strlen(supplierName)+1];
    if(this->SupplierName == nullptr || supplierName == nullptr)
    {
        std::cout << "The chocolate supplier has no name" << std::endl;
        return;
    }
    strcpy(this->SupplierName, supplierName);
}

ChocolateSupplier::~ChocolateSupplier()
{
    delete[] this->SupplierName;
}

void ChocolateSupplier::setChocolateName(const char* newName)
{
    if(this->SupplierName != nullptr)
    {
        delete[] this->SupplierName;
    }
    this->SupplierName = new char[strlen(newName)+1];
    if(this->SupplierName == nullptr)
    {
        std::cout << "The chocolate supplier has empty name" << std::endl;
        return;
    }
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
        std::cout << "the chocolate supplier is now supplying chocolate! 🍫" << std::endl;
        return;
    }
    std::cout << this->SupplierName << " is now supplying chocolate! 🍫" << std::endl;
}