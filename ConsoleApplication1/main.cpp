#include <iostream>
#include "input.h"
#include "convert.h"
#include "output.h"

using namespace std;

int main() {
    setlocale(LC_CTYPE, "ukr");
    double amount;
    string fromCurrency, toCurrency;

    // Введення даних користувача
    inputData(amount, fromCurrency, toCurrency);

    // Перетворення валют
    double result = convertCurrency(amount, fromCurrency, toCurrency);

    // Виведення результатів
    outputResult(amount, fromCurrency, toCurrency, result);

    return 0;
}
