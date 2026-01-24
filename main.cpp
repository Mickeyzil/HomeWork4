#include <iostream>
#include "CandyBox/CandyBox.hpp"
#include "CandyMaker/CandyMaker.hpp"
#include "SugarSupplier/SugarSupplier.hpp"
#include "ChocolateSupplier/ChocolateSupplier.hpp"


int main()
{
      
CandyMaker maker("SugarCo", "ChocoDelight");
maker.supplySugar();
maker.supplyChocolate();
maker.makeCandy("Fudge Surprise");


CandyBox<const char*> box(5);
box.addItem("SourLollipop");
box.addItem("MintChoco");
box.displayItems();
box.removeItem(1);
box.displayItems();
}