#include <iostream>

using namespace std;

int main(){
    cout << " 3 × 3 multiplication table" << endl;
    cout << "------------------------------" << endl;
    for ( int i = 1; i <= 3; i++)
    {
        
        for (int j = 1; j <=3; j++)
        {
            /* code */
            cout << i * j << '\t';
        }
        cout << endl;
            
    }
    cout << "------------------------------" << endl;

    return 0;
}