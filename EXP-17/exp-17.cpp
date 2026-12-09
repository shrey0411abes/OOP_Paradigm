
// Experiment 17: Abstract Class with Pure Virtual Functions

#include <iostream>
#include <iomanip>
#include <vector>
#include <memory>
#include <cmath>
#include <string>
using namespace std;

// Abstract Base Class
class Shape
{
protected:
    string name;

public:
    Shape(string n) : name(n) {}

    virtual double area() const = 0;       
    virtual double perimeter() const = 0;  

    void report() const
    {
        cout << "  " << left << setw(12) << name
             << " Area = " << right << setw(9) << fixed
             << setprecision(2) << area()
             << "   Perimeter = " << setw(9) << perimeter() << '\n';
    }

    virtual ~Shape() = default;
};

// Derived Class 1
class Circle : public Shape
{
    double r;

public:
    Circle(double radius) : Shape("Circle"), r(radius) {}

    double area() const override
    {
        return M_PI * r * r;
    }

    double perimeter() const override
    {
        return 2 * M_PI * r;
    }
};

// Derived Class 2
class Rectangle : public Shape
{
    double l, b;

public:
    Rectangle(double len, double br)
        : Shape("Rectangle"), l(len), b(br) {}

    double area() const override
    {
        return l * b;
    }

    double perimeter() const override
    {
        return 2 * (l + b);
    }
};

// Derived Class 3
class Triangle : public Shape
{
    double a, b, c;

public:
    Triangle(double x, double y, double z)
        : Shape("Triangle"), a(x), b(y), c(z) {}

    double area() const override
    {
        double s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    double perimeter() const override
    {
        return a + b + c;
    }
};

int main()
{
    // Shape s("test");
    // Compile Error: Cannot instantiate an abstract class.

    cout << "--- EVERY DERIVED CLASS SUPPLIES ITS OWN FORMULA ---\n";

    vector<unique_ptr<Shape>> shapes;

    shapes.push_back(make_unique<Circle>(5));
    shapes.push_back(make_unique<Rectangle>(8, 4.5));
    shapes.push_back(make_unique<Triangle>(3, 4, 5));

    double totalArea = 0;

    for (const auto &sp : shapes)
    {
        sp->report();
        totalArea += sp->area();
    }

    cout << "  " << string(48, '-') << '\n';

    cout << "  Combined area of all shapes = "
         << fixed << setprecision(2)
         << totalArea << " sq units\n";

    cout << "\n  Shape is an INTERFACE : it guarantees every shape can be\n"
         << "  asked for its area and perimeter, without knowing its type.\n";

    return 0;
}
