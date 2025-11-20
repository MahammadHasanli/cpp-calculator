#include <iostream>
#include "calculator.h"
#include <stdexcept>
using namespace std;

int main(){
    Calculator calc;
    cout << "Advanced Calculator\n";
    cout << "5 + 3 = " << calc.add(5,3) << endl;
    cout << "2^3 = " << calc.power(2,3) << endl;
    cout << "sqrt(16) = " << calc.squareRoot(16) << endl;
    cout << "5! = " << calc.factorial(5) << endl;
    return 0;
}

