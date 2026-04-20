#pragma once

class ComplexNumber

{
    float Real_V;
    float Imaginary_V;

public:

    ComplexNumber(float r, float i);

    [[nodiscard]] ComplexNumber addition(ComplexNumber otherNumber) const;

    [[nodiscard]] ComplexNumber subtraction(ComplexNumber otherNumber) const;

    [[nodiscard]] ComplexNumber negation() const;

    [[nodiscard]] ComplexNumber conjugation() const;


    [[nodiscard]] float magnitude() const;

    [[nodiscard]] float real() const;

    [[nodiscard]] float imaginary() const;

    void prettyPrint() const;

    // Calculate the Phase
    [[nodiscard]] float phase() const;

    // Multiplication and Division
    [[nodiscard]] ComplexNumber multiplication(ComplexNumber other) const;

    [[nodiscard]] ComplexNumber division(ComplexNumber other) const;

};