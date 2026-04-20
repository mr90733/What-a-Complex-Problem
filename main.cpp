#include <iostream>
#include "src/complex.hpp"

using namespace std;

int main()

{
    ComplexNumber numberA(2.5, 7.7);

    ComplexNumber numberB(1.2, 5.6);

    ComplexNumber sum = numberA.addition(numberB);

    sum.prettyPrint();

    cout << endl;

    ComplexNumber difference = numberA.subtraction(numberB);

    difference.prettyPrint();

    cout << endl;

    ComplexNumber negative = numberA.negation();

    negative.prettyPrint();

    cout << endl;

    ComplexNumber conj = numberA.conjugation();

    conj.prettyPrint();

    cout << endl;

    float Magnitude = numberA.magnitude();

    cout << Magnitude << endl;

    cout << numberA.real() << endl;
    cout << numberA.imaginary() << endl;

    //Add-ons

    ComplexNumber product = numberA.multiplication(numberB);

    product.prettyPrint();

    cout << endl;

    ComplexNumber quotient = numberA.division(numberB);

    quotient.prettyPrint();

    cout << endl;

    float phase = numberA.phase();

    cout << phase << endl;

    return 0;
}