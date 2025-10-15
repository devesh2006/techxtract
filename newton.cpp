#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Function f(x) = x^4 - x - 10
double f(double x) {
    return pow(x, 4) - x - 10;
}

// Derivative f'(x) = 4x^3 - 1
double fprime(double x) {
    return 4 * pow(x, 3) - 1;
}

int main() {
    double x0, x1, e;
    int step = 1, maxIter = 20;

    cout << setprecision(6) << fixed;
    cout << "Enter initial guess: ";
    cin >> x0;
    cout << "Enter tolerable error: ";
    cin >> e;

    cout << "\n**********************" << endl;
    cout << "  Newton Raphson Method" << endl;
    cout << "**********************" << endl;
    cout << "Equation: f(x) = x^4 - x - 10" << endl;
    cout << "--------------------------------\n";

    do {
        if (fprime(x0) == 0) {
            cout << "Mathematical Error: derivative is zero!" << endl;
            return -1;
        }

        x1 = x0 - (f(x0) / fprime(x0));

        cout << "Iteration-" << step << ":\tx = " 
             << setw(10) << x1 << " and f(x) = " 
             << setw(10) << f(x1) << endl;

        x0 = x1;
        step++;

        if (step > maxIter) {
            cout << "\nNot converging in given iterations!" << endl;
            return -1;
        }
    } while (fabs(f(x1)) > e);

    cout << "\nApproximate Root is: " << x1 << endl;
    cout << "Name: DEVESH KUMAR" << endl;
    cout << "Roll No: 132" << endl;
    return 0;
}
