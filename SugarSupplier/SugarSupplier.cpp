#include "SugarSupplier.hpp"

SugarSupplier::SugarSupplier(const char* supplierName)
{
    if(supplierName == nullptr)
    {
        //std::cout << "The sugar supplier has no name" << std::endl;
        this->SugarMaker = nullptr;
        return;
    }
    this->SugarMaker = new char[strlen(supplierName)+1];
    /*if(this->SugarMaker == nullptr)
    {
        //std::cout << "The sugar supplier has no name" << std::endl;
        return;
    }*/
    strcpy(this->SugarMaker, supplierName);
}

SugarSupplier::SugarSupplier(const SugarSupplier& other) : SugarMaker(nullptr)
{
    if(other.SugarMaker == nullptr)
    {
        //std::cout << "can not coping the new name, keeping the original name" << std::endl;
        return;
    }
    this->SugarMaker = new char[strlen(other.SugarMaker)+1];
    strcpy(this->SugarMaker, other.SugarMaker);
}

SugarSupplier::~SugarSupplier()
{
    delete[] this->SugarMaker;
    this->SugarMaker = nullptr;
}

SugarSupplier& SugarSupplier::operator=(const SugarSupplier& other)
{
    if (this == &other)
        return *this;

    delete[] this->SugarMaker;

    if (other.SugarMaker == nullptr)
    {
        this->SugarMaker = nullptr;
        return *this;
    }

    SugarMaker = new char[strlen(other.SugarMaker) + 1];
    strcpy(this->SugarMaker, other.SugarMaker);

    return *this;
}

void SugarSupplier::setSugarName(const char* newName)
{
    if(newName == nullptr)
    {
        std::cout << "There is no new name to set, keeping the original name" << std::endl;
        return;
    }
    if(this->SugarMaker != nullptr)
    {
        delete[] this->SugarMaker;
        this->SugarMaker = nullptr;
    }
    this->SugarMaker = new char[strlen(newName)+1];
    /*if(this->SugarMaker == nullptr)
    {
        std::cout << "The sugar supplier has empty name" << std::endl;
        return;
    }*/
    strcpy(this->SugarMaker, newName);
}

const char* SugarSupplier::getSugarName() const
{
    return this->SugarMaker;
}

void SugarSupplier::supplySugar()
{
    if(this->SugarMaker == nullptr)
    {
        //std::cout << "the sugar supplier is now supplying sugar!" << std::endl;
        return;
    }
    std::cout << this->SugarMaker << " is now supplying sugar!" << std::endl;
}

std::ostream& operator<<(std::ostream& os, const SugarSupplier& s) 
{
    os << "Sugar Supplier: " << s.getSugarName();
    return os;
}