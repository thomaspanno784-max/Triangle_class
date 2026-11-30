#include "triangle.h"
#include <iomanip>

Triangle::Triangle(double aa, double bb, double cc)
{
    a = aa;
    b = bb;
    c = cc;
}

void Triangle::Init(double aa, double bb, double cc)
{
    a = aa;
    b = bb;
    c = cc;
}

bool Triangle::isTriangle()
{
    if (a <= 0 || b <= 0 || c <= 0)
        return false;
    return (a + b > c) && (a + c > b) && (b + c > a);
}

double Triangle::getSideA()
{
    return a;
}
double Triangle::getSideB()
{
    return b;
}
double Triangle::getSideC()
{
    return c;
}

void Triangle::setSideA(double sideA)
{
    if (sideA > 0)
        a = sideA;
    else
        cout << "Error: side must be positive!" << endl;
}
void Triangle::setSideB(double sideB)
{
    if (sideB > 0)
        b = sideB;
    else
        cout << "Error: side must be positive!" << endl;
}
void Triangle::setSideC(double sideC)
{
    if (sideC > 0)
        c = sideC;
    else
        cout << "Error: side must be positive!" << endl;
}

double Triangle::perimeter()
{
    if (!isTriangle())
        return 0;
    return a + b + c;
}

double Triangle::area()
{
    if (!isTriangle())
    {
        cout << "Error: cannot calculate area!" << endl;
        return 0;
    }
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int Triangle::typeTriangle()
{
    if (!isTriangle())
        return 0;
    double x = a, y = b, z = c;
    if (x > y) swap(x, y);
    if (y > z) swap(y, z);
    if (x > y) swap(x, y);
    double diff = x * x + y * y - z * z;
    if (fabs(diff) < 1e-6)
        return 1;
    else if (diff > 1e-6)
        return 2;
    else
        return 3;
}

void Triangle::display()
{
    cout << fixed << setprecision(2);
    cout << "Sides: " << a << " " << b << " " << c << endl;
    if (!isTriangle())
    {
        cout << "Error: cannot form a triangle" << endl;
        return;
    }
    cout << "Perimeter: " << perimeter() << endl;
    cout << "Area: " << area() << endl;
    int t = typeTriangle();
    cout << "Type: ";
    if (t == 1)
        cout << "直角三角形";
    else if (t == 2)
        cout << "锐角三角形";
    else if (t == 3)
        cout << "钝角三角形";
    cout << endl;
}
