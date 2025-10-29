#include "output.h"
#include <iostream>
#include <iomanip>
using namespace std;

void outputResult(double amount, const string& from, const string& to, double result) {
    cout << fixed << setprecision(2);
    cout << amount << " " << from << " = " << result << " " << to << endl;
}