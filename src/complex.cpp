#include "complex.hpp"

#include <iostream>

#include <cmath>

using namespace std;

ComplexNumber::ComplexNumber(float r, float i) : Real_V(r), Imaginary_V(i) {}


ComplexNumber ComplexNumber::addition(ComplexNumber other) const

{
    return {Real_V + other.Real_V, Imaginary_V + other.Imaginary_V};
}


ComplexNumber ComplexNumber::subtraction(ComplexNumber other) const

{
    return {Real_V - other.Real_V, Imaginary_V - other.Imaginary_V};
}


ComplexNumber ComplexNumber::negation() const

{
    return {-Real_V, -Imaginary_V};
}

ComplexNumber ComplexNumber::conjugation() const

{
    return {Real_V, -Imaginary_V};
}


float ComplexNumber::magnitude() const

{
    return sqrt((Real_V * Real_V) + (Imaginary_V * Imaginary_V));
}

float ComplexNumber::real() const

{
    return Real_V;
}

float ComplexNumber::imaginary() const

{
    return Imaginary_V;
}

void ComplexNumber::prettyPrint() const

{
    cout << Real_V << (Imaginary_V >= 0 ? " + " : " - ")

         << abs(Imaginary_V) << "i";
}

// Phase

float ComplexNumber::phase() const

{
    return atan2(Imaginary_V, Real_V);
}

// Multiplication

ComplexNumber ComplexNumber::multiplication(ComplexNumber other) const
{
    float realPart = (Real_V * other.Real_V) - (Imaginary_V * other.Imaginary_V);

    float imagPart = (Real_V * other.Imaginary_V) + (Imaginary_V * other.Real_V);

    return {realPart, imagPart};
}

// Division
ComplexNumber ComplexNumber::division(ComplexNumber other) const

{
    float denom = (other.Real_V * other.Real_V) + (other.Imaginary_V * other.Imaginary_V);

    float realPart =

        (Real_V * other.Real_V + Imaginary_V * other.Imaginary_V) / denom;

    float imagPart =

        (Imaginary_V * other.Real_V - Real_V * other.Imaginary_V) / denom;

    return {realPart, imagPart};
}