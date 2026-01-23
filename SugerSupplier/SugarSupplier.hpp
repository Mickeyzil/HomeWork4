#pragma once
#include <iostream>
#include <string.h>


class SugarSupplier
{
protected:
    char* SugerMaker;
public:
    SugarSupplier(const char* supplierName);
    SugarSupplier(const SugarSupplier& other);
    SugarSupplier& operator=(const SugarSupplier& other);
    ~SugarSupplier();
    const char* getSugarName() const;
    void setSugarName(const char* newName);
    void supplySugar();
};