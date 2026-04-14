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
#include <math.h>

using namespace std;



// RETURNS THE ABSOLUTE ERROR VALUE
double calcAbsoluteError(double approx, double exact){
    return abs(approx - exact);
}
// FIRST ORDER DIFFERENTIAL EQUATION
double first_order_de(double c, double y){
    double dy = -c * y;
    return dy;
}

// EXACT SOLUTION
double exact_solution(double c, double x){
    return  exp(-c * x);
}

// CREATE TABLE FUNCTION FOR RESULTS
void createTable(double x, double y, double c, int i){
    // TABLED RESULT
  
    if(i == 0){
        cout<<"Approximation Results"<< "\t\t\t\t\t"<< "Exact Solution"<< endl;
        cout << "Time(years)" <<"\t"<< "Radioactive Material Left(%)"<< "\t\t" << "Exact Radioactive Material Left(%)" << "\t" <<"Absolute Error"<<endl;
        cout << "------------------------------------------------------------------------------------------------------"<<endl;
    }
    cout << "|"<< fixed <<setprecision(7) <<x <<"\t\t" << fixed <<setprecision(7)<< y << "\t\t\t" << fixed <<setprecision(7)<< exact_solution(c, x) << "\t\t\t\t" << fixed << setprecision(7) <<  calcAbsoluteError(y, exact_solution(c, x)) << "|" << endl;
    cout << "----------------------------------------------------------------------------------------------------------"<<endl;
}

// 4th ORDER RUNGE KUTTA FUNCTION
double runge_kutta_4th_order(double iterations, double h, double c, double number_of_years, double interval){
    double y = 1.0; // initial concentration (100%)
    
    // ITERATIONS FOR EACH YEAR
    for (double x = 0 ; x <= number_of_years; (x= x+interval)){
        // TABLED RESULT
        createTable(x, y, c, x);
        
        // MAKING SURE THAT THE NEXT VALUE DOES NOT OVERSHOOT THE END TIME
        if (x == number_of_years){
            return y;
        }
        // 10 ITERATIONS PER YEAR
        for (int n = 0; n < iterations; n++)
        {
            // FUNCTION EVAL
            double k1 =h*first_order_de(c, y);
            double k2 =h*first_order_de(c, y+k1/2);
            double k3 =h*first_order_de(c, y+k2/2);
            double k4 =h*first_order_de(c, y+k3);

            // CALCULATING THE NEXT VALUE
            y = y + (1.0/6.0)*(k1 + 2*k2 + 2*k3 + k4);

        }

    }

    // RETURN THE FINAL VALUE OF RADIOACTIVE MATERIAL LEFT, Y
     return y;
}




int main(){

    // INITIAL VALUES
    double c;
    double half_life;
    double interval;
    double number_of_years;
    double h = 0.1; // step size

    // INPUTS FROM USER
    cout << "Enter half-life (t_half), time interval (t_interval) & Number of Years of Decay: "<<endl;
    cout<<"Enter Half Life(years): ";
    cin >> half_life;
    cout<<"Enter Time Interval(years): ";
    cin >> interval;
    cout <<"Enter Number of Years: ";
    cin >> number_of_years;

    // CALCULATING DECAY CONSTANT, C
    c = log(2) / half_life;

    // FINAL RESULT
    double final_concentration = runge_kutta_4th_order(10, h, c, number_of_years, interval);
    cout<<endl;
    cout<<"Final Concentration: "<< final_concentration << endl;    

    return 0;
}