#pragma once
#include "../SugarSupplier/SugarSupplier.hpp"
#include "../ChocolateSupplier/ChocolateSupplier.hpp"

class CandyMaker : public SugarSupplier, public ChocolateSupplier
{
private:
    
public:
    CandyMaker(const char* sugarSupplierName, const char* chocolateSupplierName);
    ~CandyMaker();
    void makeCandy(const char* candyName);
};
std::ostream& operator<<(std::ostream& os, const CandyMaker& s);
