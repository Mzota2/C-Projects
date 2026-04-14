#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Circle{
    private:
        double radius;
    public:
        const double pi = 22/7.0;

        double setRadius(double cradius){
            radius = cradius;
        }

        double getArea(){
            double result;
            result = pi * (radius * radius); 
            return result;
        }

        double getCircumference(){
            double result;
            result = pi*(radius*2);
            return result;
        }
};


class Rectangle {
    private:
        float width;
        float length;

    public:
        void setDimensions(float rwidth, float rlength){
            width = rwidth;
            length = rlength;
        }

        float getPerimeter(){
            float result;
            result = (2*length) + (2*width);
            return result;
        }

        float getArea(){
            float result;
            result = width * length;
            return result;
        }
};


int main(){
    double radius;
    float width, length;

    Circle circle1;

    cout << "Enter radius of the circle: ";
    cin >> radius;
    circle1.setRadius(radius);
    cout << "The Area is : " << setprecision(3) << circle1.getArea()<<endl;
    cout << "The Circumference is : " << setprecision(3) << circle1.getCircumference() << endl;

    Rectangle rect1;
    cout << "Enter length of rect : ";
    cin >> length;

    cout << "Enter width of rect : ";
    cin >> width;

    rect1.setDimensions(length, width);
    
    cout << "Perimeter of rectangle is : " << rect1.getPerimeter() << endl;
    cout << "Area of rectangle is : " << rect1.getArea() << endl;

    return 0;
}