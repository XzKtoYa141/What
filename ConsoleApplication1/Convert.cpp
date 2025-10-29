#include "convert.h"
#include <iostream>
using namespace std;

// Фіксовані курси відносно UAH
const double USD_TO_UAH = 42.0;
const double EUR_TO_UAH = 45.0;

double convertCurrency(double amount, const string& from, const string& to) {
    double amountInUAH;

    // Конвертація у гривню
    if (from == "USD") amountInUAH = amount * USD_TO_UAH;
    else if (from == "EUR") amountInUAH = amount * EUR_TO_UAH;
    else amountInUAH = amount; // ÿêùî âæå â UAH

    // Конвертація з гривні у потрібну валюту
    if (to == "USD") return amountInUAH / USD_TO_UAH;
    else if (to == "EUR") return amountInUAH / EUR_TO_UAH;
    else return amountInUAH;
}
