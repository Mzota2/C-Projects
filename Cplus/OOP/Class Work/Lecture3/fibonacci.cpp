#include <iostream>

using namespace std;

class Fibonacci {

    private:
        int n;

    public:
        Fibonacci(int i):
            n(i){};
    
        int getFibonacciNum(int m){
            n = m;
            if(n==1){
                return 0;
            }
            if(n==2){
                return 1;
            }

            else{
                int  a=n-2,b=n-1;
                int result= getFibonacciNum(a)+getFibonacciNum(b);
                return result;
            }
        }
        int generateExt(int n){
            if(n==1){
                cout << "st";
            }
            else if(n==2){
                cout << "nd";
            }
            else if(n==3){
                cout << "rd";
            }
            else{
                cout << "th";
            }
        }

        void display(int n){
            cout << "The " << n << " th " << " fibonnaci number is : " << getFibonacciNum(n)<< endl;

            cout << "The sequence is : ";
            for (int i = 1; i <= n; i++)
            {
                /* code */
                cout << getFibonacciNum(i);
                if(i <= n-1){
                    cout << ", ";
                }

             

           }
           
            
        }
};


int main(){
    int i;

    cout << "Enter the position: " ;
    cin >> i;
    cout << endl;


    Fibonacci fib1(i);
    fib1.display(i);
    cout << endl;
    


    return 0;

}