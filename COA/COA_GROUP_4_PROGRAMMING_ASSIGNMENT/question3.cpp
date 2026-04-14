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

#define k 0.2 // initial velocity
#define C0 50 // mg/L

// RETURNS THE ABSOLUTE ERROR VALUE
double calcAbsoluteError(double approx, double exact){
    return abs(approx - exact);
}

// FIRST ORDER DIFFERENTIAL EQUATION
double first_order_de(double t, double C){
    double dc = -k * C;
    return dc;
}

// EXACT SOLUTION
double exact_solution(double t){
    return C0*exp(-(k* t));
}

// CREATE TABLE FUNCTION FOR RESULTS
void createTable(double t, double c, int i, double end_time){
    // TABLED RESULT
    if(end_time>=10){
        if(i == 0){
        cout<<"Approximation Results"<< "\t\t\t\t"<< "Exact Solution"<< endl;
        cout << "Time(hr)" <<"\t"<< "Concentration(mg/L)"<< "\t\t\t\t" << "Exact Concentration(mg/L)" << "\t" << "Absolute Error" << endl;

            cout << "------------------------------------------------------------------------------------------"<<endl;
        }
        cout << "|"<< fixed <<setprecision(7) <<t <<"\t" << fixed <<setprecision(7)<< c << "\t\t\t" << fixed <<setprecision(7)<< exact_solution(t) << "\t\t\t" << fixed <<setprecision(7) << calcAbsoluteError(c, exact_solution(t)) << "|" << endl;
        cout << "------------------------------------------------------------------------------------------"<<endl;
    }
    
}

// 4th ORDER RUNGE KUTTA FUNCTION
double runge_kutta_4th_order(double end_time, double h, double t){
    double c = C0;
    
    for (int n = 0; n <= end_time; n++)
    {
        // FUNCTION EVAL
        double k1 =h*first_order_de(t, c);
        double k2 =h*first_order_de(t+h/2, c+k1/2);
        double k3 =h*first_order_de(t+h/2, c+k2/2);
        double k4 =h*first_order_de(t+h, c+k3);

    
        // TABLED RESULT
        createTable(t, c, n, end_time);
        
        // MAKING SURE THAT THE NEXT VALUE DOES NOT OVERSHOOT THE END TIME
        if (n == end_time){
            return c;
        }
        // CALCULATING THE NEXT VALUE
        c = c + (1.0/6.0)*(k1 + 2*k2 + 2*k3 + k4);

        // NEXT TIME STEP
        t = t + h;
    }

    // RETURN THE FINAL VALUE OF CONCENTRATION, C
    return c;
    
}




int main(){
    // Initial Values
    double t0 = 0.0; // initial time
    double h = 1.0; // step size
    double end_time_10_hours = 10.0; // final time
    double end_time_5_hours = 5.0;

    double concentration_at_5_hours = runge_kutta_4th_order(end_time_5_hours, h, t0);
    double concentration_at_10_hours = runge_kutta_4th_order(end_time_10_hours, h, t0);

    // FINAL RESULT 
    cout<<endl;

    cout << "\n========================================================" << endl;
    cout << "   SUMMARY: Key Comparison Points" << endl;
    cout << "========================================================" << endl;
    cout << fixed << setprecision(7);

    cout << "\n  At t = 5 hours:" << endl;
    cout << "    Approx Concentration   = " << concentration_at_5_hours         << " mg/L" << endl;
    cout << "    Exact Concentration = " << exact_solution(5.0)           << " mg/L" << endl;
    cout << "    Absolute Error      = " << calcAbsoluteError(concentration_at_5_hours, exact_solution(5.0)) << " mg/L" << endl;
    cout << "    Relative Error      = "
         << (fabs(concentration_at_5_hours - exact_solution(5.0)) / exact_solution(5.0)) * 100.0 << " %" << endl;

    cout << "\n  At t = 10 hours:" << endl;
    cout << "    Approx Concentration  = " << concentration_at_10_hours << " mg/L" << endl;
    cout << "    Exact Concentration = " << exact_solution(10.0) << " mg/L" << endl;
    cout << "    Absolute Error      = " << calcAbsoluteError(concentration_at_10_hours, exact_solution(10.0)) << " mg/L" << endl;
    cout << "    Relative Error      = "
         << (fabs(concentration_at_10_hours - exact_solution(10.0)) / exact_solution(10.0)) * 100.0 << " %" << endl;

    cout << endl << endl;
    cout << "IMPORTANCE OF NUMERICAL METHODS IN BIOMEDICAL ENGINEERING" << endl;
    cout << "1. Enables Testing of Hypothesis through Simulations instead of experiments which could be risky and espensive \n2. Allows for faster bioinformatics (data, signals) analysis \n3. Helps in Filtering noise and extracting useful information" << endl;
    return 0;
}
