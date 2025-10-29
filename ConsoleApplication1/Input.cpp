#include "input.h"
#include <iostream>
#include <locale>

using namespace std;
void inputData(double& amount, string& fromCurrency, string& toCurrency) {
    cout << "Введіть суму: ";
    cin >> amount;

    cout << "Введіть валюту, з якої конвертуєте (USD, EUR, UAH): ";
    cin >> fromCurrency;

    cout << "Введіть валюту, в яку конвертуєте (USD, EUR, UAH): ";
    cin >> toCurrency;
}
