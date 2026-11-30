#ifndef TRIANGLE_H
#define TRIANGLE_H
#include<iostream>
#include<cmath>
using namespace std;

class Triangle
{
private:
    double a, b, c;
public:
    Triangle(double a = 1, double b = 1, double c = 1);
    void Init(double a, double b, double c);
    bool isTriangle();
    double getSideA();
    double getSideB();
    double getSideC();
    void setSideA(double sideA);
    void setSideB(double sideB);
    void setSideC(double sideC);
    double perimeter();
    double area();
    int typeTriangle();
    void display();
};
#endif