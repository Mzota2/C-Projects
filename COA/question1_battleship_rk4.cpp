/*
 * ============================================================
 * Computer Applications (ELE-COA-411) - Assignment 1
 * Question 1: Battleship Coasting Distance using RK4
 * ============================================================
 * Group Members:
 *  1. [Submitting Student Name]       - [Reg. No.]
 *  2. [Member 2 Name]                 - [Reg. No.]
 *  3. [Member 3 Name]                 - [Reg. No.]
 *  4. [Member 4 Name]                 - [Reg. No.]
 *  5. [Member 5 Name]                 - [Reg. No.]
 *  6. [Member 6 Name]                 - [Reg. No.]
 *  7. [Member 7 Name]                 - [Reg. No.]
 *
 * Description:
 *   A battleship loses power at v0 = 6 m/s. The ship's velocity
 *   decays due to drag resistance proportional to velocity.
 *   The ODE governing distance is:
 *       ds/dt = v0 * e^(-(k/m)*t)
 *   with s(0) = 0.
 *
 *   Parameters:
 *       m = 25,500,000 kg   (mass of ship)
 *       k = 44,000 kg/s     (drag constant)
 *       v0 = 6 m/s          (initial speed)
 *
 *   Exact solution:
 *       s(t) = (v0 * m / k) * (1 - e^(-(k/m)*t))
 *
 *   Method: 4th Order Runge-Kutta (RK4)
 * ============================================================
 */

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// -------------------------------------------------------
// Physical constants (global for use in ODE function)
// -------------------------------------------------------
const double v0 = 6.0;           // Initial velocity (m/s)
const double m  = 25500000.0;    // Mass of ship (kg)
const double k  = 44000.0;       // Drag constant (kg/s)

// -------------------------------------------------------
// Function: ode
// Purpose : Evaluates the differential equation ds/dt
//           ds/dt = v0 * e^(-(k/m)*t)
// Params  : t - current time (s)
//           s - current distance (m) [not used in this ODE,
//               included for generality of RK4 interface]
// Returns : ds/dt at time t
// -------------------------------------------------------
double ode(double t, double s)
{
    return v0 * exp(-(k / m) * t);
}

// -------------------------------------------------------
// Function: exact_solution
// Purpose : Computes the exact analytical distance s(t)
//           s(t) = (v0 * m / k) * (1 - e^(-(k/m)*t))
// Params  : t - time (s)
// Returns : exact distance (m)
// -------------------------------------------------------
double exact_solution(double t)
{
    return (v0 * m / k) * (1.0 - exp(-(k / m) * t));
}

// -------------------------------------------------------
// Function: runge_kutta4
// Purpose : Implements the 4th Order Runge-Kutta method
//           to approximate the solution of an ODE:
//               dy/dt = f(t, y),  y(t0) = y0
//
//           RK4 formulas:
//               k1 = h * f(t,       y)
//               k2 = h * f(t + h/2, y + k1/2)
//               k3 = h * f(t + h/2, y + k2/2)
//               k4 = h * f(t + h,   y + k3)
//               y(t+h) = y + (1/6)*(k1 + 2*k2 + 2*k3 + k4)
//
// Params  : f    - pointer to the ODE function f(t, y)
//           t0   - initial time
//           y0   - initial value of y
//           h    - step size
//           t_end- end time
// Returns : approximated y at t_end
// -------------------------------------------------------
double runge_kutta4(double (*f)(double, double),
                    double t0, double y0,
                    double h,  double t_end)
{
    double t = t0;
    double y = y0;

    // Print table header
    cout << left
         << setw(12) << "Time (s)"
         << setw(20) << "RK4 Distance (m)"
         << setw(20) << "Exact Distance (m)"
         << setw(15) << "Error (m)"
         << endl;
    cout << string(67, '-') << endl;

    // Print initial condition
    cout << fixed << setprecision(6)
         << setw(12) << t
         << setw(20) << y
         << setw(20) << exact_solution(t)
         << setw(15) << fabs(y - exact_solution(t))
         << endl;

    // Step through time using RK4
    while (t < t_end - 1e-9)
    {
        // Ensure last step doesn't overshoot t_end
        if (t + h > t_end) h = t_end - t;

        double k1 = h * f(t, y);
        double k2 = h * f(t + h / 2.0, y + k1 / 2.0);
        double k3 = h * f(t + h / 2.0, y + k2 / 2.0);
        double k4 = h * f(t + h, y + k3);
        cout << "k1: " << k1 << ", k2: " << k2 << ", k3: " << k3 << ", k4: " << k4 << ", s: " << y << endl;
        y = y + (1.0 / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
        t = t + h;

        // Print each step
        cout << fixed << setprecision(6)
             << setw(12) << t
             << setw(20) << y
             << setw(20) << exact_solution(t)
             << setw(15) << fabs(y - exact_solution(t))
             << endl;
    }

    return y;
}

// -------------------------------------------------------
// Main function
// -------------------------------------------------------
int main()
{
    double h    = 1.0;   // Step size (seconds)
    double t0   = 0.0;   // Initial time (s)
    double s0   = 0.0;   // Initial distance (m)

    cout << "========================================================" << endl;
    cout << "  Battleship Coasting Distance - 4th Order Runge-Kutta  " << endl;
    cout << "========================================================" << endl;
    cout << "  Parameters: m = " << m << " kg, k = " << k << " kg/s" << endl;
    cout << "              v0 = " << v0 << " m/s, h = " << h << " s" << endl;
    cout << "========================================================" << endl;

    // --- Solve from t=0 to t=20 (captures both t=10 and t=20) ---
    cout << "\n--- RK4 Step-by-Step Results (h = " << h << " s) ---\n" << endl;

    double t_end = 20.0;
    double s_rk4 = runge_kutta4(ode, t0, s0, h, t_end);

    // --- Summary at t = 10 s ---
    double s_exact_10 = exact_solution(10.0);
    // Re-run to get value at t=10 accurately
    double t = t0, s = s0;
    double h_run = h;
    while (t < 10.0 - 1e-9) {
        if (t + h_run > 10.0) h_run = 10.0 - t;
        double k1 = h_run * ode(t,s);
        double k2 = h_run * ode(t + h_run/2.0,  s + k1/2.0);
        double k3 = h_run * ode(t + h_run/2.0,  s + k2/2.0);
        double k4 = h_run * ode(t + h_run, s + k3);
        s = s + (1.0/6.0)*(k1 + 2.0*k2 + 2.0*k3 + k4);
        t += h_run;
        h_run = h;
    }
    double s_rk4_10 = s;

    cout << "\n========================================================" << endl;
    cout << "  SUMMARY OF RESULTS" << endl;
    cout << "========================================================" << endl;
    cout << fixed << setprecision(4);
    cout << "  At t = 10 s:" << endl;
    cout << "    RK4 Distance  = " << s_rk4_10    << " m" << endl;
    cout << "    Exact Distance= " << s_exact_10   << " m" << endl;
    cout << "    Error         = " << fabs(s_rk4_10 - s_exact_10) << " m" << endl;

    cout << "\n  At t = 20 s:" << endl;
    cout << "    RK4 Distance  = " << s_rk4             << " m" << endl;
    cout << "    Exact Distance= " << exact_solution(20.0) << " m" << endl;
    cout << "    Error         = " << fabs(s_rk4 - exact_solution(20.0)) << " m" << endl;
    cout << "========================================================" << endl;

    return 0;
}
