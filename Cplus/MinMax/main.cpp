#include <iostream>
#include <algorithm>


using namespace std;

int main(){
    pair <int, int> mnmx;
    // cout << max(10, 20) << endl;
    // cout << min(10, 20) << endl;
    mnmx = minmax({10, 30, 9, 50}); 
    cout <<mnmx.first<<endl;
    cout <<mnmx.second<<endl;
    return 0;
}