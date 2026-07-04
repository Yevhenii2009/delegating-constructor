#include "Sales_data.h"

using namespace std;

//----------------------------------------------------
// Main constructor
//----------------------------------------------------

Sales_data::Sales_data(string s,
                       unsigned cnt,
                       double price)
    : bookNo(s),
      units_sold(cnt),
      revenue(cnt * price)
{
    cout << "Main constructor\n";
}

//----------------------------------------------------
// Delegating constructor
//----------------------------------------------------

Sales_data::Sales_data()
    : Sales_data("",0,0)
{
    cout << "Default constructor\n";
}

//----------------------------------------------------

Sales_data::Sales_data(string s)
    : Sales_data(s,0,0)
{
    cout << "String constructor\n";
}

//----------------------------------------------------

Sales_data::Sales_data(istream& is)
    : Sales_data()
{
    cout << "istream constructor\n";

    double price;

    is >> bookNo
       >> units_sold
       >> price;

    revenue = units_sold * price;
}

//----------------------------------------------------

void Sales_data::print() const
{
    cout
        << "Book: " << bookNo
        << "\nUnits: " << units_sold
        << "\nRevenue: " << revenue
        << "\n\n";
}

//====================================================
// Exercise 7.42
//====================================================

Book::Book(string t,
           string a,
           int p)
    : title(t),
      author(a),
      pages(p)
{
    cout << "Main Book constructor\n";
}

Book::Book()
    : Book("Unknown",
           "Unknown",
           0)
{
    cout << "Default Book constructor\n";
}

Book::Book(string t)
    : Book(t,
           "Unknown",
           0)
{
    cout << "Title constructor\n";
}

void Book::print() const
{
    cout
        << title
        << " | "
        << author
        << " | "
        << pages
        << " pages\n";
}

//====================================================
// Chapter demo
//====================================================

void DemoDelegatingConstructors()
{
    cout << "===== Delegating Constructors =====\n\n";

    Sales_data a;

    cout << "\n";

    Sales_data b("C++ Primer");

    cout << "\n";

    Sales_data c("Algorithms",5,40);

    cout << "\n";

    cout << "Enter: ISBN Units Price\n";

    Sales_data d(cin);

    cout << "\n";

    a.print();
    b.print();
    c.print();
    d.print();
}

//====================================================
// Exercises
//====================================================

void DemoExercises()
{
    cout << "\n===== Exercise 7.41 =====\n\n";

    cout << "Constructors were called above.\n";
    cout << "Notice the order:\n";
    cout << "Main -> Delegating constructor.\n\n";

    cout << "===== Exercise 7.42 =====\n\n";
     
    Book b1;

    cout << "\n";

    Book b2("The Hobbit");

    cout << "\n";

    Book b3("C++ Primer",
            "Lippman",
            976);

    cout << "\n";

    b1.print();
    b2.print();
    b3.print();
}