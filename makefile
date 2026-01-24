CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = candy_factory

SRCS = main.cpp \
       CandyBox/CandyBox.cpp \
       CandyMaker/CandyMaker.cpp \
       SugarSupplier/SugarSupplier.cpp \
       ChocolateSupplier/ChocolateSupplier.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f $(OBJS) $(TARGET)