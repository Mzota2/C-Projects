#include <iostream>

using namespace std;

class Volumes{
    private:
        const double pi = 3.142;
        double radius;

    public:

        virtual void volumeDisplay(){};

        void setRadius(double vradius){
            radius = vradius;
        }

        double getRadius(){
            return radius;
        }

        double getPi(){
            return pi;
        }
};


class Cylinder:public Volumes{
    private:
        double height;
    public:
        void volumeDisplay() override{
             double result;
             result = getPi() * getRadius()* getRadius()*height;
             cout << "The volume of the cylinder is : ";
             cout << result << endl;
        }
        void setHeight(double cheight){
            height = cheight;
        }
    
};


class Sphere:public Volumes{

    public:
        void volumeDisplay() override{
             double result;
             result = (4* getPi()* getRadius()* getRadius()* getRadius())/3;
             cout <<"The volume of the sphere is : ";
             cout << result << endl;
        }
       
};



int main(){
    double radius, height;

    Volumes * pVolumes1;
    Volumes * pVolumes2;

    //objects

    Cylinder cylinder1;
    Sphere sphere1;

    //pointers
    pVolumes1 = &cylinder1;
    pVolumes2 = &sphere1;

    //cylinder
    cout <<endl;
    cout << "Enter the value of radius: ";
    cin >>radius;

    cout << "Enter the value of height: ";
    cin >> height;
    cylinder1.setRadius(radius);
    cylinder1.setHeight(height);
    cout << endl;
    
    cylinder1.volumeDisplay();

    cout << endl;
    cout <<"------------------------------------"<<endl;
    cout << endl;

    //sphere
    sphere1.setRadius(radius);
    sphere1.volumeDisplay();
    cout << endl;




    return 0;
}