// Experiment 15: Function overriding in derived classes 
#include <iostream> 
#include <string> 
using namespace std;  
class Shape 
{ protected:     
string name; 
public:     
Shape(string n = "Shape") : name(n) {}     
// a NON-virtual function : binding decided at COMPILE time     
void draw() const { cout << "  Drawing a generic shape\n"; }    
void area() const { cout << "  Area formula not defined for a generic shape\n"; }     
string getName() const { return name; } };  
class Circle : public Shape {     double r; 
    public:     
    Circle(double radius) : Shape("Circle"), r(radius) {}     
    // the next function OVERRIDES Shape::draw()     
    void draw() const { cout << "  Drawing a circle of radius " << r << '\n'; }     
    void area() const { cout << "  Area = 3.14159 x " << r << "^2 = "<< 3.14159 * r * r << '\n'; } };  
    class Rectangle : public Shape {     double l, b; 
        public:     Rectangle(double len, double br) : Shape("Rectangle"), l(len), b(br) {}     
        void draw() const { cout << "  Drawing a " << l << " x " << b << " rectangle\n"; }     
        void area() const { cout << "  Area = " << l << " x " << b << " = " << l * b << '\n'; } };  
        int main() {     Shape     s;     Circle    c(4);     
            Rectangle rec(6, 3);      cout << "--- CALLING THROUGH THE OBJECT ITSELF ---\n";     
            cout << " Shape     : "; s.draw();   s.area();     cout << " Circle    : "; c.draw();   
            c.area();     cout << " Rectangle : "; rec.draw(); rec.area();      
            cout << "\n--- ACCESSING THE HIDDEN BASE VERSION ---\n";     
            cout << " c.Shape::draw() gives : "; c.Shape::draw();      
            cout << "\n--- LIMITATION : BASE POINTER WITH NON-VIRTUAL FUNCTIONS ---\n";     
            Shape *p = &c;                  // base pointer to a Circle object     
            cout << " p->draw() calls the BASE version because draw() is not virtual:\n ";     p->draw();     
            cout << " (Experiment 16 fixes this using the virtual keyword.)\n";     
            return 0; } 