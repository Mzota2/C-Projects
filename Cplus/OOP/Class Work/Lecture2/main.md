```C++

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

int main(){
    double radius;

    Circle circle1;

    cout << "Enter radius of the circle: ";
    cin >> radius;
    circle1.setRadius(radius);
    cout << "The Area is : " << setprecision(3) << circle1.getArea()<<endl;
    cout << "The Circumference is : " << setprecision(3) << circle1.getCircumference() << endl;

    return 0;
}

```