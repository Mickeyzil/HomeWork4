#pragma once
#include "SugarSupplier.hpp"
#include "ChocolateSupplier.hpp"

class CandyMaker : public SugarSupplier, public ChocolateSupplier
{
private:
    
public:
    CandyMaker(const char* sugarSupplierName, const char* chocolateSupplierName);
    ~CandyMaker();
    void makeCandy(const char* candyName);
};