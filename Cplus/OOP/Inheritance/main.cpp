#include <iostream>

using namespace std;

class Chef{
    public:
        void makeChicken(){
            cout <<"The chef makes chicken" << endl;
        }

        void makeSalad(){
            cout <<"The chef makes salad" << endl;

        }
};

//inheritance
class ItalianChef : public Chef {
    public:
        void makeSpecial(){
            cout <<"The chef makes special dish" << endl;
        }

        //overriding methods
        
        void makeSalad(){
            cout <<"The chef makes better salad" << endl;

        }

        
};

int main(){

    Chef chef1;
    chef1.makeChicken();
    

    ItalianChef ichef1;

    ichef1.makeChicken();

    return 0;
}