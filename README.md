# C++ Candy Factory

A modular C++ application that models a simple candy production system while demonstrating core object-oriented programming and memory-management concepts.

The project combines supplier management, multiple inheritance, generic programming with templates, and manually managed dynamic memory in a small C++ system.

## Overview

The system models the interaction between sugar and chocolate suppliers and a candy maker that uses both resources to produce candy.

It also includes a generic `CandyBox<T>` container that can store and manage different types of items using a dynamically allocated array.

The project was designed to explore several important C++ concepts without relying on high-level STL containers for memory management.

## Key Features

* Object-oriented class design
* Multiple inheritance
* Generic programming using C++ templates
* Manual dynamic memory allocation
* Deep-copy behavior for dynamically allocated resources
* Copy constructors and assignment operators
* Destructor-based resource cleanup
* Operator overloading
* Generic container implementation
* Modular `.hpp` / `.cpp` source organization
* Makefile-based compilation

## Architecture

The project is divided into four main components.

### SugarSupplier

Represents a sugar supplier and manages its name using dynamically allocated memory.

Responsibilities include:

* Storing and updating the supplier name
* Providing sugar to the candy production process
* Managing dynamically allocated resources
* Supporting object copying through a copy constructor and assignment operator

### ChocolateSupplier

Represents a chocolate supplier with functionality similar to `SugarSupplier`.

It handles:

* Chocolate supplier information
* Dynamic memory management
* Supplier updates
* Copy operations
* Chocolate supply functionality

### CandyMaker

`CandyMaker` combines the functionality of both supplier classes through **multiple inheritance**.

```cpp
class CandyMaker : public SugarSupplier, public ChocolateSupplier
```

This allows a single object to work with both sugar and chocolate suppliers and use them as part of the candy production process.

The class exposes functionality for producing candy using information inherited from both parent classes.

### CandyBox<T>

`CandyBox` is a generic template-based container capable of storing values of different types.

```cpp
template <typename T>
class CandyBox
```

Instead of using `std::vector`, the container manages its own dynamically allocated array.

It supports:

* Adding items
* Removing items by index
* Displaying stored items
* Tracking current item count
* Fixed-capacity storage
* Automatic cleanup of allocated memory

This component demonstrates generic programming and direct memory management in C++.

## C++ Concepts Demonstrated

### Multiple Inheritance

`CandyMaker` inherits from both:

```text
SugarSupplier
      \
       -> CandyMaker
      /
ChocolateSupplier
```

This allows the candy maker to combine functionality from two independent supplier classes.

### Templates

The `CandyBox<T>` class allows the same container implementation to work with different data types.

For example:

```cpp
CandyBox<const char*> box(5);
```

The template design keeps the container reusable without creating separate implementations for every stored type.

### Dynamic Memory Management

Dynamic memory is used both for supplier names and for the internal storage of `CandyBox`.

The implementation practices explicit resource management using:

```cpp
new
delete[]
```

The supplier classes implement copy constructors, assignment operators, and destructors to correctly manage dynamically allocated resources.

### Deep Copy

Since supplier names are stored using dynamically allocated character arrays, copying an object requires allocating new memory rather than copying only the pointer.

The project implements custom copy constructors and assignment operators to preserve independent ownership of the allocated data.

### Operator Overloading

Stream insertion operators are implemented for project classes, allowing objects to be printed using standard C++ stream syntax.

```cpp
std::cout << object;
```

## Project Structure

```text
cpp-candy-factory/
│
├── CandyBox/
│   └── CandyBox.hpp
│
├── CandyMaker/
│   ├── CandyMaker.cpp
│   └── CandyMaker.hpp
│
├── ChocolateSupplier/
│   ├── ChocolateSupplier.cpp
│   └── ChocolateSupplier.hpp
│
├── SugarSupplier/
│   ├── SugarSupplier.cpp
│   └── SugarSupplier.hpp
│
├── main.cpp
├── makefile
└── README.md
```

## Example Usage

A `CandyMaker` can be initialized with both suppliers:

```cpp
CandyMaker maker("SugarCo", "ChocoDelight");

maker.supplySugar();
maker.supplyChocolate();
maker.makeCandy("Fudge Surprise");
```

Items can also be managed through the generic `CandyBox` container:

```cpp
CandyBox<const char*> box(5);

box.addItem("SourLollipop");
box.addItem("MintChoco");

box.displayItems();

box.removeItem(1);

box.displayItems();
```

## Building the Project

### Requirements

* C++17-compatible compiler
* GNU Make

### Compile

```bash
make
```

The Makefile builds the project using:

```text
g++ -std=c++17 -Wall -Wextra -pedantic
```

and generates the executable:

```text
candy_factory
```

### Run

```bash
./candy_factory
```

### Clean

To remove compiled object files and the executable:

```bash
make clean
```

## Technologies

* C++
* C++17
* Object-Oriented Programming
* Templates
* Multiple Inheritance
* Dynamic Memory Management
* Make
