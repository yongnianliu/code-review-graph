#pragma once
#include <string>

class Shape {
public:
    int id;

    virtual double area() const = 0;
    virtual void draw() const = 0;
    static Shape* create(const std::string& type);
    const std::string& name() const;
    void reset();
};

class Circle : public Shape {
public:
    double radius_;

    double area() const override;
    void draw() const override;
    void setRadius(double r);
};

void printShape(const Shape& s);
double computeArea(const Shape& s);
