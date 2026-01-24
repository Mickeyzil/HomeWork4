#include "CandyMaker.hpp"
#include <iostream>

CandyMaker::CandyMaker(const char* sugarSupplierName, const char* chocolateSupplierName) 
: SugarSupplier(sugarSupplierName), ChocolateSupplier(chocolateSupplierName)
{

}

CandyMaker::~CandyMaker() = default;

void CandyMaker::makeCandy(const char* candyName)
{
    if (candyName == nullptr) 
        return;

    const char* sugar = getSugarName();
    const char* choc  = getChocolateName();

    if (sugar == nullptr || choc == nullptr) 
        return;

    std::cout << "Using sugar from " << sugar  << " and chocolate from " << choc 
    << " to create " << candyName << "!" << std::endl;
}
std::ostream& operator<<(std::ostream& os, const CandyMaker& s) 
{
    os << "Candy Maker: " << s.getSugarName() << ", " << s.getChocolateName();
    return os;
}