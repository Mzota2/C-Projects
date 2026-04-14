/* 
GROUP MEMBERS:
1. BECE/22/SS/003 - EMMANUEL CHIRAMBO
2. BBME/22/SS/003 - DUNCAN BOX
3. BBME/20/SS/022 - GAIUS PHIRI
4. BBME/21/SS/029 - NAOMIE THOM
5. BETE/21/SS/006 - MIRACLE HAMUZA
6. BEEE/21/SS/014 - CHIMWEMWE MUNYENYEMBE
7. BEEE/22/SS/001 - ELIZABETH CHIDULE
8. BECE/21/SS/012 - TABITHA NGULUBE
*/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

#define V0 6.0 // initial velocity
#define m 25500000.0 // mass of ship
#define k 44000.0 // drag constant

// RETURNS ABSOLUTE ERROR VALUE
double calcAbsoluteError(double approx, double exact){
    return abs(approx - exact);
}

//FIRST ORDER DIFFERENTIAL EQUARION
double first_order_de(double t, double s){
    double ds = V0 * exp(-(k/m)*t);
    return ds;
}

// EXACT SOLUTION
double exact_solution(double t){
    return ((V0 * m )/ k) * (1.0 - exp(-(k / m) * t));
}

// CREATE TABLE FUNCTION FOR RESULTS
void createTable(double end_time, double t, double s, int i){
    // TABLED RESULT
    if (end_time >= 20.0){

        if(i == 0){
            cout<<"Approximation Results"<< "\t\t\t\t"<< "Exact Solution"<< endl;
            cout << "Time(s)" <<"\t"<< "Distance(m)"<< "\t\t\t\t" << "Exact Distance(m)" << "\t\t" << "Absolute Error" << endl;

            cout << "------------------------------------------------------------------------------------------"<<endl;
        }

        cout << "|" << fixed <<setprecision(6) <<t <<"\t" << fixed <<setprecision(6)<< s << "\t\t\t" << fixed <<setprecision(6)<< exact_solution(t) << "\t\t\t" << fixed <<setprecision(6) << calcAbsoluteError(s, exact_solution(t)) << "|" << endl;
        cout << "------------------------------------------------------------------------------------------"<<endl;
    }
    
}

// 4th ORDER RUNGE KUTTA FUNCTION
double runge_kutta_4th_order(double end_time, double h){
    double s = 0.0; // initial distance
    double t = 0.0; // initial time
    
    for (int n = 0; n <= end_time; n++)
    {
        // FUNCTION EVAL
        double k1 =h*first_order_de(t, s);
        double k2 =h*first_order_de(t+h/2, s+k1/2);
        double k3 =h*first_order_de(t+h/2, s+k2/2);
        double k4 =h*first_order_de(t+h, s+k3);

        // TABLED RESULT
        createTable(end_time, t, s, n);
        
        // MAKING SURE THAT THE NEXT VALUE DOES NOT OVERSHOOT THE END TIME
        if (n == end_time){
            return s;
        }

        // CALCULATING THE NEXT VALUE - SKIP FOR THE FIRST ITERATION
        s = s + (1.0 / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
            
        // NEXT TIME STEP
        t = t + h;
    }

    // RETURN THE FINAL VALUE OF DISTANCE, S
    return s;
    
}


int main(){
    // Initial Values
    double t0 = 0.0; // initial time
    double s0 = 0.0; // initial distance
    double h = 1.0; // step size
    double end_time_at_20_seconds = 20.0; // final time
    double end_time_at_10_seconds = 10.0; // final time

    double final_distance_at_20_seconds = runge_kutta_4th_order(end_time_at_20_seconds, h);
    double final_distance_at_10_seconds = runge_kutta_4th_order(end_time_at_10_seconds, h);

    // FINAL RESULT COMPARED WITH EXACT SOLUTION
    cout<<endl<<endl;
    cout << "Final distance at 10 seconds: " << final_distance_at_10_seconds << endl;
    cout << "Final distance at 20 seconds: " << final_distance_at_20_seconds << endl;

    return 0;
}

/* 
k1: 6.000000, k2: 5.994826, k3: 5.994826, k4: 5.989656, s: 0.000000
k1: 5.989656, k2: 5.984491, k3: 5.984491, k4: 5.979330, s: 0.000000
k1: 5.979330, k2: 5.974173, k3: 5.974173, k4: 5.969021, s: 5.984491
k1: 5.969021, k2: 5.963874, k3: 5.963874, k4: 5.958731, s: 11.958666
k1: 5.958731, k2: 5.953592, k3: 5.953592, k4: 5.948458, s: 17.922540
k1: 5.948458, k2: 5.943328, k3: 5.943328, k4: 5.938203, s: 23.876133
k1: 5.938203, k2: 5.933082, k3: 5.933082, k4: 5.927965, s: 29.819462
k1: 5.927965, k2: 5.922853, k3: 5.922853, k4: 5.917745, s: 35.752545
k1: 5.917745, k2: 5.912642, k3: 5.912642, k4: 5.907543, s: 41.675399
k1: 5.907543, k2: 5.902449, k3: 5.902449, k4: 5.897359, s: 47.588041
k1: 5.897359, k2: 5.892273, k3: 5.892273, k4: 5.887192, s: 53.490491
 */