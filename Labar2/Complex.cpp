#include "Complex.h"
#include <iostream>
#include <cmath>
using namespace std;

Complex::Complex() : re(0.0), im(0.0) {}

Complex::Complex(double x, double y) : re(x), im(y) {}

double Complex::GetRe() const {
    return re;
}
double Complex::GetIm() const {
    return im;
}

void Complex::SetRe(double x) {
    re = x;
}
void Complex::SetIm(double y) {
    im = y;
}
double Complex::Abs() const {       // Вычисление модуля по формуле |z| = sqrt(a^2 + b^2)
    return sqrt(re * re + im * im);
}
double Complex::Arg() const {
    if (re == 0.0 && im == 0.0) {
        return 0.0;
    }
    return atan2(re,im);        // возвращает угол между положительной осью X и точкой (x,y)
}
void Complex::Print() const {
    if (im >= 0) {
        cout << re << " + i * " << im << endl;
    }
    else {
        cout << re << " - i * " << im << endl;
    }
}
void Complex::TrigPrint() const {
    double rho = Abs();
    double phi = Arg();

    if (rho == 0.0) {
        cout << "0";
        return;
    }
    cout << rho << "*(cos " << phi << "+ i * sin " << phi << ")";
}
void Complex::ExpPrint() const {
    double rho = Abs();
    double phi = Arg();

    if (rho == 0.0) {
        cout << "0";
        return;
    }
    cout << rho << "*e^(i*" << phi << ")";
}
Complex Complex::Add(const Complex& z) const {
    return Complex(re + z.re, im + z.im);
}
Complex Complex::Sub(const Complex& z) const {
    return Complex(re - z.re, im - z.im);
}
Complex Complex::Mult(const Complex& z) const {
    double NewRe = re * z.re - im * z.im;
    double NewIm = re * z.im + im * z.re;
    return Complex(NewRe, NewIm);
}
Complex Complex::Div(const Complex& z) const {
    if (z.re == 0.0 && z.im == 0.0) {
        cout << "Ошибка деления на ноль" << endl;
        return Complex(0.0,0.0);
    }
    double denominator = z.re * z.re + z.im * z.im;     //Знаменатель
    double NewRe = (re * z.re + im * z.im) / denominator;
    double NewIm = (im * z.re - re * z.im) / denominator;
    return Complex(NewRe, NewIm);
}