/*
 * ============================================================
 * Computer Applications (ELE-COA-411) - Assignment 1
 * Question 3: Drug Concentration in Bloodstream using RK4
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
 *   A biomedical engineer models drug concentration C(t) in the
 *   bloodstream after an intravenous injection.
 *
 *   ODE:  dC/dt = -k * C
 *   Initial condition: C(0) = 50 mg/L
 *   Elimination rate: k = 0.2 hr^-1
 *   Time range: 0 <= t <= 10 hours, step h = 1 hour
 *
 *   Exact analytical solution: C(t) = C0 * e^(-k*t)
 *
 *   Method: 4th Order Runge-Kutta (RK4)
 * ============================================================
 */

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// -------------------------------------------------------
// Physical constants
// -------------------------------------------------------
const double C0 = 50.0;    // Initial drug concentration (mg/L)
const double k  = 0.2;     // Elimination rate constant (hr^-1)

// -------------------------------------------------------
// Function: drug_ode
// Purpose : Evaluates the ODE dC/dt = -k * C
//           representing first-order drug elimination
// Params  : t - current time (hours) [not explicit here]
//           C - current concentration (mg/L)
// Returns : dC/dt at current state
// -------------------------------------------------------
double drug_ode(double t, double C)
{
    // t is unused (autonomous ODE) but kept for RK4 generality
    (void)t;
    return -k * C;
}

// -------------------------------------------------------
// Function: exact_concentration
// Purpose : Computes exact analytical solution
//           C(t) = C0 * e^(-k*t)
// Params  : t - time (hours)
// Returns : exact concentration (mg/L)
// -------------------------------------------------------
double exact_concentration(double t)
{
    return C0 * exp(-k * t);
}

// -------------------------------------------------------
// Function: runge_kutta4
// Purpose : Implements the 4th Order Runge-Kutta method
//           to solve dy/dt = f(t, y) with y(t0) = y0
//
//           RK4 formulas:
//               k1 = h * f(t,         y)
//               k2 = h * f(t + h/2,   y + k1/2)
//               k3 = h * f(t + h/2,   y + k2/2)
//               k4 = h * f(t + h,     y + k3)
//               y_new = y + (1/6)*(k1 + 2*k2 + 2*k3 + k4)
//
// Params  : f     - pointer to ODE function f(t, y)
//           t0    - initial time
//           y0    - initial value
//           h     - step size
//           t_end - end time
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
         << setw(10) << "Time (hr)"
         << setw(22) << "RK4 Conc. (mg/L)"
         << setw(22) << "Exact Conc. (mg/L)"
         << setw(18) << "Abs. Error (mg/L)"
         << setw(15) << "Rel. Error (%)"
         << endl;
    cout << string(87, '-') << endl;

    // Print initial row
    double exact = exact_concentration(t);
    cout << fixed << setprecision(6)
         << setw(10) << t
         << setw(22) << y
         << setw(22) << exact
         << setw(18) << fabs(y - exact)
         << setw(15) << 0.0
         << endl;

    // Iterate using RK4
    while (t < t_end - 1e-9)
    {
        if (t + h > t_end) h = t_end - t;

        double k1 = h * f(t,           y);
        double k2 = h * f(t + h / 2.0, y + k1 / 2.0);
        double k3 = h * f(t + h / 2.0, y + k2 / 2.0);
        double k4 = h * f(t + h,       y + k3);

        y = y + (1.0 / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
        t = t + h;

        exact = exact_concentration(t);
        double abs_err = fabs(y - exact);
        double rel_err = (exact > 1e-12) ? (abs_err / exact) * 100.0 : 0.0;

        cout << fixed << setprecision(6)
             << setw(10) << t
             << setw(22) << y
             << setw(22) << exact
             << setw(18) << abs_err
             << setw(15) << rel_err
             << endl;
    }

    return y;
}

// -------------------------------------------------------
// Main function
// -------------------------------------------------------
int main()
{
    double h    = 1.0;   // Step size (hours)
    double t0   = 0.0;   // Initial time (hr)
    double t_end = 10.0; // End time (hr)

    cout << "========================================================" << endl;
    cout << "   Drug Concentration in Bloodstream - RK4 Method       " << endl;
    cout << "========================================================" << endl;
    cout << "   ODE:  dC/dt = -k*C" << endl;
    cout << "   C(0) = " << C0 << " mg/L,  k = " << k << " hr^-1" << endl;
    cout << "   Step size h = " << h << " hr,  t in [0, 10] hrs" << endl;
    cout << "========================================================\n" << endl;

    // Run RK4 and display full table
    double C_final = runge_kutta4(drug_ode, t0, C0, h, t_end);

    // --- Compute values and errors at key times ---
    // Re-compute at t=5 and t=10 for summary
    double t = t0, C = C0, h2 = h;
    double C_rk4_5 = 0.0;
    while (t < 5.0 - 1e-9) {
        if (t + h2 > 5.0) h2 = 5.0 - t;
        double k1 = h2 * drug_ode(t,            C);
        double k2 = h2 * drug_ode(t + h2/2.0,   C + k1/2.0);
        double k3 = h2 * drug_ode(t + h2/2.0,   C + k2/2.0);
        double k4 = h2 * drug_ode(t + h2,        C + k3);
        C = C + (1.0/6.0)*(k1 + 2.0*k2 + 2.0*k3 + k4);
        t += h2; h2 = h;
    }
    C_rk4_5 = C;

    double exact_5  = exact_concentration(5.0);
    double exact_10 = exact_concentration(10.0);

    cout << "\n========================================================" << endl;
    cout << "   SUMMARY: Key Comparison Points" << endl;
    cout << "========================================================" << endl;
    cout << fixed << setprecision(6);

    cout << "\n  At t = 5 hours:" << endl;
    cout << "    RK4 Concentration   = " << C_rk4_5          << " mg/L" << endl;
    cout << "    Exact Concentration = " << exact_5           << " mg/L" << endl;
    cout << "    Absolute Error      = " << fabs(C_rk4_5 - exact_5) << " mg/L" << endl;
    cout << "    Relative Error      = "
         << (fabs(C_rk4_5 - exact_5) / exact_5) * 100.0 << " %" << endl;

    cout << "\n  At t = 10 hours:" << endl;
    cout << "    RK4 Concentration   = " << C_final           << " mg/L" << endl;
    cout << "    Exact Concentration = " << exact_10          << " mg/L" << endl;
    cout << "    Absolute Error      = " << fabs(C_final - exact_10) << " mg/L" << endl;
    cout << "    Relative Error      = "
         << (fabs(C_final - exact_10) / exact_10) * 100.0 << " %" << endl;

    cout << "\n========================================================" << endl;
    cout << "   COMMENT ON NUMERICAL METHODS IN BIOMEDICAL ENGINEERING" << endl;
    cout << "========================================================" << endl;
    cout << "\n  Numerical methods such as RK4 are essential in biomedical\n"
         << "  engineering because most physiological processes are governed\n"
         << "  by ODEs or PDEs that rarely have closed-form solutions.\n\n"
         << "  Applications include:\n"
         << "   - Pharmacokinetics: modelling drug absorption, distribution,\n"
         << "     metabolism, and elimination (ADME) as shown in this problem.\n"
         << "   - Cardiac modelling: simulating action potentials (Hodgkin-\n"
         << "     Huxley equations) for pacemaker and defibrillator design.\n"
         << "   - Medical imaging: reconstruction algorithms in CT/MRI.\n"
         << "   - Biomechanics: stress analysis in bones, implants, and tissue.\n\n"
         << "  The RK4 method provides 4th-order accuracy, meaning the local\n"
         << "  truncation error is O(h^5), yielding very small errors even with\n"
         << "  a step size of h = 1 hr, as demonstrated in the table above.\n"
         << "  This accuracy is critical for safe dosage calculations.\n" << endl;
    cout << "========================================================" << endl;

    return 0;
}
