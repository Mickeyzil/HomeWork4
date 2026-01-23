#include "SugarSupplier.hpp"

SugarSupplier::SugarSupplier(const char* supplierName)
{
    if(supplierName == nullptr)
    {
        std::cout << "The suger supplier has no name" << std::endl;
        this->SugerMaker = nullptr;
        return;
    }
    this->SugerMaker = new char[strlen(supplierName)+1];
    if(this->SugerMaker == nullptr)
    {
        std::cout << "The suger supplier has no name" << std::endl;
        return;
    }
    strcpy(this->SugerMaker, supplierName);
}

SugarSupplier::SugarSupplier(const SugarSupplier& other) : SugerMaker(nullptr)
{
    if(other.SugerMaker == nullptr)
    {
        std::cout << "can not coping the new name, keeping the original name" << std::endl;
        return;
    }
}

SugarSupplier::~SugarSupplier()
{
    delete[] this->SugerMaker;
}

void SugarSupplier::setSugarName(const char* newName)
{
    if(this->SugerMaker != nullptr)
    {
        delete[] this->SugerMaker;
    }
    this->SugerMaker = new char[strlen(newName)+1];
    if(this->SugerMaker == nullptr)
    {
        std::cout << "The suger supplier has empty name" << std::endl;
        return;
    }
    strcpy(this->SugerMaker, newName);
}

const char* SugarSupplier::getSugarName() const
{
    return this->SugerMaker;
}

void SugarSupplier::supplySugar()
{
    if(this->SugerMaker == nullptr)
    {
        std::cout << "the suger supplier is now supplying sugar! 🍬" << std::endl;
        return;
    }
    std::cout << this->SugerMaker << " is now supplying sugar! 🍬" << std::endl;
}