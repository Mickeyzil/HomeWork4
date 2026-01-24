CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = candy_factory

OBJS = main.o CandyMaker.o SugarSupplier.o ChocolateSupplier.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

CandyMaker.o: CandyMaker/CandyMaker.cpp
	$(CXX) $(CXXFLAGS) -c CandyMaker/CandyMaker.cpp

SugarSupplier.o: SugarSupplier/SugarSupplier.cpp
	$(CXX) $(CXXFLAGS) -c SugarSupplier/SugarSupplier.cpp

ChocolateSupplier.o: ChocolateSupplier/ChocolateSupplier.cpp
	$(CXX) $(CXXFLAGS) -c ChocolateSupplier/ChocolateSupplier.cpp

clean:
	rm -f *.o $(TARGET)