#include "Complex.h"
#include <iostream>
#include <cmath>

Complex::Complex() : re(0), im(0) {
}

Complex::Complex(double x, double y) : re(x), im(y) {
}

void Complex::Set(double x, double y) {
    re = x;
    im = y;
}

double Complex::GetRe() const { return re; }
double Complex::GetIm() const { return im; }

double Complex::Abs() const { return std::sqrt(re * re + im * im); }
double Complex::Arg() const { return std::atan2(im, re); }

void Complex::Print() const {
    std::cout << re << (im >= 0 ? " + " : " - ") << std::abs(im) << "i" << std::endl;
}

void Complex::TrigPrint() const {
    double r = Abs();
    double phi = Arg();
    std::cout << r << "(cos(" << phi << ") + i*sin(" << phi << "))" << std::endl;
}

void Complex::ExpPrint() const {
    std::cout << Abs() << " * e^(i*" << Arg() << ")" << std::endl;
}

Complex Complex::Add(Complex z) const { return Complex(re + z.re, im + z.im); }
Complex Complex::Sub(Complex z) const { return Complex(re - z.re, im - z.im); }

Complex Complex::Mult(Complex z) const {
    return Complex(re * z.re - im * z.im, re * z.im + im * z.re);
}

Complex Complex::Div(Complex z) const {
    double denom = z.re * z.re + z.im * z.im;
    return Complex((re * z.re + im * z.im) / denom, (im * z.re - re * z.im) / denom);
}
