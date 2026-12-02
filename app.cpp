#include "Rectangle.h"
#include "Circle.h"
#include "Triangle.h"
#include <iostream>
using namespace std;

int main()
{
    Rectangle rect; // default constructor
    rect.set_width(5.0);
    // calling an inherited function
    cout << "color of rect: " << rect.get_color() << endl;
    rect.Shape::set_color("yellow"); // without the using directive
    rect.set_color(1);
    rect.set_color("purple"); // with using, you can call it as if it is your own function
    cout << "color of rect: " << rect.get_color() << endl;
    // get_color was not overloaded so it does not
    // need to be scoped (or qualified with using)
}