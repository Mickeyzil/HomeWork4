#pragma once

#include <iostream>
#include <string.h>

class ChocolateSupplier
{
protected:
    char* ChocolateMaker;
public:
    ChocolateSupplier(const char* supplierName);
    ChocolateSupplier(const ChocolateSupplier& other);
    ChocolateSupplier& operator=(const ChocolateSupplier& other);
    ~ChocolateSupplier();
    const char* getChocolateName() const;
    void setChocolateName(const char* newName);
    void supplyChocolate();
};
std::ostream& operator<<(std::ostream& os, const ChocolateSupplier& s);