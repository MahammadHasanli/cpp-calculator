#include "calculator.h"
#include <cmath>
#include <stdexcept>

double Calculator::add(double a,double b){ return a+b; }
double Calculator::subtract(double a,double b){ return a-b; }
double Calculator::multiply(double a,double b){ return a*b; }
double Calculator::divide(double a,double b){
    if(b==0) throw std::invalid_argument("Division by zero");
    return a/b;
}

double Calculator::power(double base,double exponent){
    return std::pow(base,exponent);
}

double Calculator::squareRoot(double value){
    if(value<0) throw std::invalid_argument("Negative sqrt");
    return std::sqrt(value);
}

int Calculator::factorial(int n){
    if(n<0) throw std::invalid_argument("Negative factorial");
    if(n<=1) return 1;
    return n * factorial(n-1);
}

