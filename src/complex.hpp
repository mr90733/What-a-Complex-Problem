#pragma once

class ComplexNumber

{
    float Real_V;
    float Imaginary_V;

public:

    ComplexNumber(float r, float i);

    ComplexNumber addition(ComplexNumber otherNumber) const;

    ComplexNumber subtraction(ComplexNumber otherNumber) const;

    ComplexNumber negation() const;

    ComplexNumber conjugation() const;


    float magnitude() const;

    float real() const;

    float imaginary() const;

    void prettyPrint() const;
};