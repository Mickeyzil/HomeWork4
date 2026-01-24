#include "ChocolateSupplier.hpp"

ChocolateSupplier::ChocolateSupplier(const char* supplierName)
{
    if(supplierName == nullptr)
    {
      //  std::cout << "The chocolate supplier has no name" << std::endl;
        this->ChocolateMaker = nullptr;
        return;
    }
    this->ChocolateMaker = new char[strlen(supplierName)+1];
    /*if(this->SupplierName == nullptr)
    {
        std::cout << "The chocolate supplier has no name" << std::endl;
        return;
    }*/
    strcpy(this->ChocolateMaker, supplierName);
}

ChocolateSupplier::ChocolateSupplier(const ChocolateSupplier& other) : ChocolateMaker(nullptr)
{
    if (other.ChocolateMaker) 
    {
        this->ChocolateMaker = new char[strlen(other.ChocolateMaker)+1];
        strcpy(this->ChocolateMaker, other.ChocolateMaker);
    }
}

ChocolateSupplier& ChocolateSupplier::operator=(const ChocolateSupplier& other)
{
    if (this == &other) 
        return *this;

    delete[] this->ChocolateMaker;
    this->ChocolateMaker = nullptr;

    if (other.ChocolateMaker) 
    {
        this->ChocolateMaker = new char[strlen(other.ChocolateMaker) + 1];
        strcpy(this->ChocolateMaker, other.ChocolateMaker);
    }
    return *this;
}

ChocolateSupplier::~ChocolateSupplier()
{
    delete[] this->ChocolateMaker;
    this->ChocolateMaker = nullptr;
}

void ChocolateSupplier::setChocolateName(const char* newName)
{
    if(newName == nullptr)
    {
        std::cout << "Can not replace the name, saves the original name" << std::endl;
        return;
    }
    if(this->ChocolateMaker != nullptr)
    {
        delete[] this->ChocolateMaker;
        this->ChocolateMaker = nullptr;
    }
    this->ChocolateMaker = new char[strlen(newName)+1];
    /*if(this->SupplierName == nullptr)
    {
        std::cout << "The chocolate supplier has empty name" << std::endl;
        return;
    }*/
    strcpy(this->ChocolateMaker, newName);
}

const char* ChocolateSupplier::getChocolateName() const
{
    return this->ChocolateMaker;
}

void ChocolateSupplier::supplyChocolate()
{
    if(this->ChocolateMaker == nullptr)
    {
       // std::cout << "the chocolate supplier is now supplying chocolate!" << std::endl;
        return;
    }
    std::cout << this->ChocolateMaker << " is now supplying chocolate!" << std::endl;
}
std::ostream& operator<<(std::ostream& os, const ChocolateSupplier& s) 
{
    os << "Chocolate Supplier: " << s.getChocolateName();
    return os;
}