#pragma once
#include <iostream>
#include <string.h>


class SugerSupplier
{
protected:
    char* SugarSupplier;
public:
    SugerSupplier(const char* supplierName);
    ~SugerSupplier();
    const char* getSugarName() const;
    void setSugarName(const char* newName);
    void supplySugar();
};