#ifndef COMPLEX_H
#define COMPLEX_H

class Complex {
private:
    double re, im;
public:
    Complex(); // По умолчанию
    Complex(double x, double y); // Параметризованный
    
    void Set(double x, double y);
    double GetRe() const;
    double GetIm() const;

    double Abs() const; // Модуль
    double Arg() const; // Аргумент
    
    void Print() const;     // Стандартная форма
    void TrigPrint() const; // Тригонометрическая
    void ExpPrint() const;  // Показательная

    Complex Add(Complex z) const;
    Complex Sub(Complex z) const;
    Complex Mult(Complex z) const;
    Complex Div(Complex z) const;
};

#endif