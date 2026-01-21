#include "SugerSupplier.hpp"

SugerSupplier::SugerSupplier(const char* supplierName)
{
    this->SugarSupplier = new char[strlen(supplierName)+1];
    if(this->SugarSupplier == nullptr || supplierName == nullptr)
    {
        std::cout << "The suger supplier has no name" << std::endl;
        return;
    }
    strcpy(this->SugarSupplier, supplierName);
}

SugerSupplier::~SugerSupplier()
{
    delete[] this->SugarSupplier;
}

void SugerSupplier::setSugarName(const char* newName)
{
    if(this->SugarSupplier != nullptr)
    {
        delete[] this->SugarSupplier;
    }
    this->SugarSupplier = new char[strlen(newName)+1];
    if(this->SugarSupplier == nullptr)
    {
        std::cout << "The suger supplier has empty name" << std::endl;
        return;
    }
    strcpy(this->SugarSupplier, newName);
}

const char* SugerSupplier::getSugarName() const
{
    return this->SugarSupplier;
}

void SugerSupplier::supplySugar()
{
    if(this->SugarSupplier == nullptr)
    {
        std::cout << "the suger supplier is now supplying sugar! 🍬" << std::endl;
        return;
    }
    std::cout << this->SugarSupplier << " is now supplying sugar! 🍬" << std::endl;
}