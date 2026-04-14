#include <iostream>

using namespace std;

double cube(double base){
    return base * base * base;
}

void sayHi(string name, int age){
    cout << "You name is " << name << " And you are " << age << " years old";

}
int main(){

    sayHi("Emmanuel", 16);
    cout <<"\n";
    cout << cube(4)<<endl;

    return 0;
}