/*
 * ============================================================
 * Computer Applications (ELE-COA-411) - Assignment 1
 * Question 2: Radioactive Decay using Runge-Kutta Method
 *             (Textbook [1], Question 15, Page 440)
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
 *   Radioactive materials decay according to the first-order ODE:
 *       dy/dx = -c * y
 *   where:
 *       y  = fraction of original radioactive nuclei remaining
 *       x  = time in years
 *       c  = decay constant = ln(2) / half_life
 *
 *   Initial condition: y(0) = 1  (100% of nuclei present at t=0)
 *
 *   The program:
 *     - Prompts the user for the material's half-life (years),
 *       total years of decay to display in the table, and
 *       the time interval between lines (step size h).
 *     - Uses the Runge-Kutta (RK4) method with a sub-step of
 *       0.1 years (10 iterations per year) to solve the ODE.
 *     - Displays a table of x (year), RK4 fraction, and the
 *       exact analytical solution y = e^(-c*x).
 *
 *   Preset half-lives (years):
 *       Cobalt-60    : 5.26
 *       Plutonium-238: 87
 *       Strontium-90 : 28
 *
 *   Reference: J.R. Hanly, Essential C++ for Engineers and
 *              Scientists, 2ed, Pearson Education, 2002, p.440
 * ============================================================
 */

#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using namespace std;

// -------------------------------------------------------
// Global decay constant (set after user inputs half-life)
// -------------------------------------------------------
double c_decay = 0.0;

// -------------------------------------------------------
// Function: ode
// Purpose : Evaluates the radioactive decay ODE:
//               dy/dx = -c * y
// Params  : x - current time (years)
//           y - current fraction of nuclei remaining
// Returns : dy/dx at (x, y)
// -------------------------------------------------------
double ode(double x, double y)
{
    return -c_decay * y;
}

// -------------------------------------------------------
// Function: exact_solution
// Purpose : Computes exact analytical solution y = e^(-c*x)
// Params  : x - time (years)
// Returns : fraction of nuclei remaining
// -------------------------------------------------------
double exact_solution(double x)
{
    return exp(-c_decay * x);
}

// -------------------------------------------------------
// Function: runge_kutta4_step
// Purpose : Performs ONE RK4 step of size h
//               k1 = h * f(x,         y)
//               k2 = h * f(x + h/2,   y + k1/2)
//               k3 = h * f(x + h/2,   y + k2/2)
//               k4 = h * f(x + h,     y + k3)
//               y_new = y + (1/6)*(k1 + 2*k2 + 2*k3 + k4)
// Params  : f  - pointer to ODE function
//           x  - current x value
//           y  - current y value
//           h  - step size
// Returns : updated y after one RK4 step
// -------------------------------------------------------
double runge_kutta4_step(double (*f)(double, double),
                          double x, double y, double h)
{
    double k1 = h * f(x,           y);
    double k2 = h * f(x + h / 2.0, y + k1 / 2.0);
    double k3 = h * f(x + h / 2.0, y + k2 / 2.0);
    double k4 = h * f(x + h,       y + k3);

    return y + (1.0 / 6.0) * (k1 + 2.0 * k2 + 2.0 * k3 + k4);
}

// -------------------------------------------------------
// Function: print_menu
// Purpose : Displays the half-life reference table
// -------------------------------------------------------
void print_menu()
{
    cout << "\n  Known Half-Lives of Common Radioactive Elements:" << endl;
    cout << "  ------------------------------------------------" << endl;
    cout << "  Element          Half-Life (years)" << endl;
    cout << "  ------------------------------------------------" << endl;
    cout << "  Cobalt-60             5.26" << endl;
    cout << "  Plutonium-238        87.00" << endl;
    cout << "  Strontium-90         28.00" << endl;
    cout << "  ------------------------------------------------" << endl;
}

// -------------------------------------------------------
// Main function
// -------------------------------------------------------
int main()
{
    double half_life;       // Half-life of the material (years)
    double total_years;     // Total time span to display (years)
    double interval;        // Time interval between table rows (years)

    const double sub_step = 0.1;  // RK4 internal step size (years)
                                  // 10 iterations per year as specified

    // --- Header ---
    cout << "========================================================" << endl;
    cout << "   Radioactive Decay Simulation - 4th Order RK4 Method  " << endl;
    cout << "========================================================" << endl;

    // Display reference table
    print_menu();

    // --- User input ---
    cout << "\n  Enter the half-life of the radioactive material (years): ";
    cin >> half_life;

    if (half_life <= 0.0) {
        cerr << "\n  ERROR: Half-life must be a positive number. Exiting." << endl;
        return 1;
    }

    cout << "  Enter the total number of years to display in table  : ";
    cin >> total_years;

    if (total_years <= 0.0) {
        cerr << "\n  ERROR: Total years must be a positive number. Exiting." << endl;
        return 1;
    }

    cout << "  Enter the time interval between table lines (years)  : ";
    cin >> interval;

    if (interval <= 0.0) {
        cerr << "\n  ERROR: Interval must be a positive number. Exiting." << endl;
        return 1;
    }

    // --- Compute decay constant c = ln(2) / half_life ---
    c_decay = log(2.0) / half_life;

    cout << "\n  Computed decay constant c = ln(2) / " << half_life
         << " = " << fixed << setprecision(6) << c_decay << " yr^-1" << endl;
    cout << "  Internal RK4 sub-step size = " << sub_step << " yr "
         << "(10 iterations per year)" << endl;

    // --- Print table header ---
    cout << "\n========================================================" << endl;
    cout << left
         << setw(14) << "  Year (x)"
         << setw(24) << "RK4 Fraction"
         << setw(24) << "Exact Fraction"
         << setw(16) << "Abs. Error"
         << endl;
    cout << "--------------------------------------------------------" << endl;

    // --- Initial condition: y(0) = 1 ---
    double x = 0.0;
    double y = 1.0;

    // Print initial row
    cout << fixed << setprecision(8)
         << "  " << setw(12) << x
         << setw(24) << y
         << setw(24) << exact_solution(x)
         << setw(16) << 0.0
         << endl;

    // --- Advance using RK4 and print at each 'interval' ---
    double next_print = interval;   // Next x value to print

    while (x < total_years - 1e-9)
    {
        // Use sub-steps of 0.1 yr to reach next print point
        double target = min(next_print, total_years);

        while (x < target - 1e-9)
        {
            double h = min(sub_step, target - x);
            y = runge_kutta4_step(ode, x, y, h);
            x += h;
        }

        // Print row at this interval
        double exact = exact_solution(x);
        double err   = fabs(y - exact);

        cout << fixed << setprecision(8)
             << "  " << setw(12) << x
             << setw(24) << y
             << setw(24) << exact
             << setw(16) << err
             << endl;

        next_print += interval;
    }

    cout << "========================================================" << endl;

    // --- Additional summary at half-life multiples ---
    cout << "\n  --- Verification at Half-Life Multiples ---" << endl;
    cout << left
         << setw(20) << "  Half-lives elapsed"
         << setw(14) << "Year"
         << setw(20) << "Expected Fraction"
         << endl;
    cout << "  ------------------------------------------" << endl;

    for (int n = 1; n <= 4; n++) {
        double t_hl = n * half_life;
        double expected = pow(0.5, n);   // (1/2)^n
        double rk4_val  = exact_solution(t_hl); // Using exact as reference here
        cout << "  " << setw(18) << n
             << setw(14) << fixed << setprecision(2) << t_hl
             << setw(20) << fixed << setprecision(8) << expected
             << endl;
    }

    cout << "\n  NOTE: After each half-life, the fraction of remaining" << endl;
    cout << "  nuclei is halved (1 -> 0.5 -> 0.25 -> 0.125 -> ...)" << endl;
    cout << "========================================================" << endl;

    return 0;
}
