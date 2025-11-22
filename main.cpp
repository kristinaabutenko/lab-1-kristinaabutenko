#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double f(double x) {
    return sin(19.0 / 47.0)
         + 30.0 * M_PI
         - 53.0 * M_E * (5.0 / ((x - 8.0) * (x + 3.0)))
         + 5.0 * atan(x - 12.0)
         - (log(x + 9.0) / log(14.0));
}

bool is_in_domain(double x) {
    return (x > -9.0) && (x != -3.0) && (x != 8.0);
}

int main() {
    cout << "Butenko Kristina" << endl;
    cout << "Variant: 75" << endl;
    cout << "The program calculates the value of a given function for a real variable." << endl;

    cout << "Enter x: ";
    double x;
    cin >> x;

    if (cin.fail()) {
        cout << endl << "wrong input" << endl;
    }
    else{
        cout << "do calculations ... ";
        bool defined = is_in_domain(x);
        double result = 0.0;
        if (defined) result = f(x);
        cout << "done" << endl;

        cout << fixed << setprecision(7);
        cout << "for x = " << x << endl;

        if (!defined) {
            cout << "result = undefined" << endl;
        }
        else {
            cout << fixed << setprecision(8);
            cout << "result = " << result << endl;
        }
    }
}
