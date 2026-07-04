#pragma once

#include <iostream>
#include <string>

class Sales_data
{
public:

    // Main constructor
    Sales_data(std::string s, unsigned cnt, double price);

    // Delegating constructors
    Sales_data();
    Sales_data(std::string s);
    Sales_data(std::istream& is);

    void print() const;

private:

    std::string bookNo;
    unsigned units_sold;
    double revenue;
};


// Exercise 7.42
class Book
{
public:

    Book(std::string title,
        std::string author,
        int pages);

    Book();

    Book(std::string title);

    void print() const;

private:

    std::string title;
    std::string author;
    int pages;
};


// Demo functions
void DemoDelegatingConstructors();
void DemoExercises();