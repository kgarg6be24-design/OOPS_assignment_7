#include<iostream>
using namespace std;

class Polygon {
protected:
    int width, height;

public:
    void set_value(int w, int h) {
        width = w;
        height = h;
    }

    // Virtual function
    virtual int calculate_area() = 0;
};


class Rectangle : public Polygon {
public:
    int calculate_area() {
        return width * height;
    }
};


class Triangle : public Polygon {
public:
    int calculate_area() {
        return (width * height) / 2;
    }
};

int main() {
    int x,y;// x is width and y is height
    cout<<"Enter width and heigth ";
    cin>>x>>y;
    Polygon *p;  

    Rectangle r;
    Triangle t;

    p = &r;
    p->set_value(x,y);
    cout << "Area of Rectangle = " << p->calculate_area() << endl;

 
    p = &t;
    p->set_value(x,y);
    cout << "Area of Triangle = " << p->calculate_area() << endl;

    return 0;
}